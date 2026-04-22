#include "gamescreen.h"
#include "ui_gamescreen.h"
#include <QGridLayout>
#include <QKeyEvent>
#include <QRandomGenerator>
#include <algorithm>

static const QString KEY_LABELS[10] = {"1","2","3","4","5","6","7","8","9","0"};

GameScreen::GameScreen(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::GameScreen)
{
    ui->setupUi(this);
    setFocusPolicy(Qt::StrongFocus);

    feedbackTimer = new QTimer(this);
    feedbackTimer->setSingleShot(true);
    connect(feedbackTimer, &QTimer::timeout, this, &GameScreen::clearFeedback);

    buildGrid();
}

GameScreen::~GameScreen()
{
    delete ui;
}

void GameScreen::buildGrid()
{
    QGridLayout *grid = new QGridLayout(ui->gridContainer);
    grid->setSpacing(8);
    grid->setContentsMargins(0, 0, 0, 0);

    for (int i = 0; i < 10; ++i) {
        QPushButton *btn = new QPushButton(ui->gridContainer);
        btn->setMinimumHeight(70);
        btn->setStyleSheet(
            "QPushButton {"
            "  background: white;"
            "  border: 1px solid #ddd;"
            "  border-radius: 8px;"
            "  font-size: 15px;"
            "  font-weight: 500;"
            "  color: #111;"
            "}"
            "QPushButton:hover { background: #f5f5f5; border-color: #aaa; }"
            "QPushButton:pressed { background: #ebebeb; }"
        );
        connect(btn, &QPushButton::clicked, this, [this, i](){ onQuestionClicked(i); });
        qButtons.append(btn);
        grid->addWidget(btn, i / 5, i % 5);
    }
}

void GameScreen::startGame(GameData &data)
{
    // Bekleyen tüm timer'ları durdur
    feedbackTimer->stop();

    gd = &data;
    generateQuestions();
    ui->name1Label->setText(gd->name1);
    ui->name2Label->setText(gd->name2);
    ui->score1Label->setText("0");
    ui->score2Label->setText("0");
    ui->hint1Label->setText(gd->name1 + ": fare");
    ui->hint2Label->setText(gd->name2 + ": 1–0 tuşları");
    setFocus();
    setRound();
}

void GameScreen::generateQuestions()
{
    gd->questions.clear();
    gd->answers.clear();

    QSet<int> usedAnswers;
    int attempts = 0;
    while (gd->questions.size() < 10 && attempts < 1000) {
        ++attempts;
        bool useAdd = QRandomGenerator::global()->bounded(2) == 0;
        int ans, a, b;
        QString text;

        if (useAdd) {
            // ans 2..20 arası → a en az 1, b en az 1 olabilsin
            ans = QRandomGenerator::global()->bounded(2, 21); // [2, 20]
            a   = QRandomGenerator::global()->bounded(1, ans); // [1, ans-1]
            b   = ans - a;
            text = QString("%1 + %2").arg(a).arg(b);
        } else {
            // ans 1..18 arası → b en az 1, a = ans+b <= 20
            ans = QRandomGenerator::global()->bounded(1, 19); // [1, 18]
            b   = QRandomGenerator::global()->bounded(1, 20 - ans + 1); // [1, 20-ans]
            a   = ans + b;
            text = QString("%1 \u2212 %2").arg(a).arg(b);
        }

        if (!usedAnswers.contains(ans)) {
            usedAnswers.insert(ans);
            gd->questions.append(text);
            gd->answers.append(ans);
        }
    }

    gd->targets = gd->answers;
    for (int i = gd->targets.size()-1; i > 0; --i) {
        int j = QRandomGenerator::global()->bounded(i + 1);
        std::swap(gd->targets[i], gd->targets[j]);
    }
    gd->round = 0;

    for (int i = 0; i < 10; ++i) {
        qButtons[i]->setText(gd->questions[i] + "\n[" + KEY_LABELS[i] + "]");
        qButtons[i]->setEnabled(true);
        qButtons[i]->setStyleSheet(
            "QPushButton {"
            "  background: white;"
            "  border: 1px solid #ddd;"
            "  border-radius: 8px;"
            "  font-size: 15px;"
            "  font-weight: 500;"
            "  color: #111;"
            "}"
            "QPushButton:hover { background: #f5f5f5; border-color: #aaa; }"
            "QPushButton:pressed { background: #ebebeb; }"
        );
    }
}

void GameScreen::setRound()
{
    answered = false;
    ui->feedbackLabel->setText("");
    ui->feedbackLabel->setStyleSheet("font-size:13px;font-weight:500;color:#666;border-radius:6px;");
    ui->roundLabel->setText(QString("%1 / 10").arg(gd->round + 1));
    ui->targetLabel->setText(QString::number(gd->targets[gd->round]));
}

void GameScreen::tryAnswer(int btnIdx, int player)
{
    if (answered) return;
    if (!gd) return;

    int correctIdx = gd->answers.indexOf(gd->targets[gd->round]);

    if (btnIdx == correctIdx) {
        answered = true;
        if (player == 0) {
            gd->score1++;
            ui->score1Label->setText(QString::number(gd->score1));
            qButtons[btnIdx]->setStyleSheet(
                "QPushButton { background:#dbeeff; border:2px solid #378ADD; border-radius:8px;"
                " font-size:15px; font-weight:500; color:#0a3d6e; }"
            );
            ui->feedbackLabel->setText(gd->name1 + " buldu! +1 puan");
            ui->feedbackLabel->setStyleSheet("font-size:24px;font-weight:500;color:#0a3d6e;"
                                             "background:#dbeeff;border-radius:6px;padding:2px 8px;");
        } else {
            gd->score2++;
            ui->score2Label->setText(QString::number(gd->score2));
            qButtons[btnIdx]->setStyleSheet(
                "QPushButton { background:#ffe8df; border:2px solid #D85A30; border-radius:8px;"
                " font-size:15px; font-weight:500; color:#6b2208; }"
            );
            ui->feedbackLabel->setText(gd->name2 + " buldu! +1 puan");
            ui->feedbackLabel->setStyleSheet("font-size:24px;font-weight:500;color:#6b2208;"
                                             "background:#ffe8df;border-radius:6px;padding:2px 8px;");
        }

        gd->round++;
        QTimer::singleShot(1900, this, [this](){
            if (!gd) return;
            if (gd->round >= 10) {
                emit gameFinished();
            } else {
                setRound();
            }
        });
    } else {
        ui->feedbackLabel->setText("Yanlış!");
        ui->feedbackLabel->setStyleSheet("font-size:13px;font-weight:500;color:#9b1c1c;"
                                         "background:#fee2e2;border-radius:6px;padding:2px 8px;");
        feedbackTimer->start(380);
    }
}

void GameScreen::onQuestionClicked(int idx)
{
    tryAnswer(idx, 0);
}

void GameScreen::clearFeedback()
{
    ui->feedbackLabel->setText("");
    ui->feedbackLabel->setStyleSheet("font-size:13px;font-weight:500;color:#666;border-radius:6px;");
}

void GameScreen::keyPressEvent(QKeyEvent *event)
{
    QString key = event->text();
    int idx = -1;
    for (int i = 0; i < 10; ++i) {
        if (KEY_LABELS[i] == key) { idx = i; break; }
    }
    if (idx != -1) tryAnswer(idx, 1);
    else QWidget::keyPressEvent(event);
}
