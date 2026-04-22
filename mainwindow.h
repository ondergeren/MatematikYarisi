#pragma once
#include <QMainWindow>
#include <QStackedWidget>
#include "gamedata.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class SetupScreen;
class GameScreen;
class EndScreen;

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onGameStart(const QString &name1, const QString &name2);
    void onGameEnd();
    void onPlayAgain();
    void onNewGame();
    void onAbout();

private:
    Ui::MainWindow *ui;
    QStackedWidget *stack;
    SetupScreen    *setupScreen;
    GameScreen     *gameScreen;
    EndScreen      *endScreen;
    GameData        data;
};
