#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QVector>
#include <QTimer>
#include "gamedata.h"

QT_BEGIN_NAMESPACE
namespace Ui { class GameScreen; }
QT_END_NAMESPACE

class GameScreen : public QWidget
{
    Q_OBJECT

public:
    explicit GameScreen(QWidget *parent = nullptr);
    ~GameScreen();
    void startGame(GameData &data);

signals:
    void gameFinished();

protected:
    void keyPressEvent(QKeyEvent *event) override;

private slots:
    void onQuestionClicked(int idx);
    void clearFeedback();

private:
    void generateQuestions();
    void setRound();
    void tryAnswer(int btnIdx, int player);
    void buildGrid();

    Ui::GameScreen     *ui;
    GameData           *gd = nullptr;
    QVector<QPushButton*> qButtons;
    QTimer             *feedbackTimer;
    bool                answered = false;
};
