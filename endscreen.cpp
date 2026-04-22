#include "endscreen.h"
#include "ui_endscreen.h"

EndScreen::EndScreen(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::EndScreen)
{
    ui->setupUi(this);
    connect(ui->againBtn, &QPushButton::clicked, this, &EndScreen::playAgain);
}

EndScreen::~EndScreen()
{
    delete ui;
}

void EndScreen::showResult(const GameData &data)
{
    ui->ename1->setText(data.name1);
    ui->ename2->setText(data.name2);
    ui->escore1->setText(QString::number(data.score1));
    ui->escore2->setText(QString::number(data.score2));

    if (data.score1 > data.score2) {
        ui->winnerLabel->setText("Kazanan");
        ui->winnerName->setText(data.name1);
        ui->scoreBox1->setStyleSheet(
            "QFrame#scoreBox1 { background:#f0f7ff; border-radius:8px; border-top:3px solid #378ADD; }");
        ui->scoreBox2->setStyleSheet(
            "QFrame#scoreBox2 { background:#f9f9f9; border-radius:8px; border:1px solid #eee; }");
    } else if (data.score2 > data.score1) {
        ui->winnerLabel->setText("Kazanan");
        ui->winnerName->setText(data.name2);
        ui->scoreBox1->setStyleSheet(
            "QFrame#scoreBox1 { background:#f9f9f9; border-radius:8px; border:1px solid #eee; }");
        ui->scoreBox2->setStyleSheet(
            "QFrame#scoreBox2 { background:#fff4f0; border-radius:8px; border-top:3px solid #D85A30; }");
    } else {
        ui->winnerLabel->setText("Sonuç");
        ui->winnerName->setText("Berabere!");
        ui->scoreBox1->setStyleSheet(
            "QFrame#scoreBox1 { background:#f9f9f9; border-radius:8px; border:1px solid #eee; }");
        ui->scoreBox2->setStyleSheet(
            "QFrame#scoreBox2 { background:#f9f9f9; border-radius:8px; border:1px solid #eee; }");
    }
}
