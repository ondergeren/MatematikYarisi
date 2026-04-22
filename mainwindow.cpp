#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "setupscreen.h"
#include "gamescreen.h"
#include "endscreen.h"
#include <QStackedWidget>
#include <QMessageBox>
#include <QApplication>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setMinimumSize(720, 560);

    stack = new QStackedWidget(this);
    setCentralWidget(stack);

    setupScreen = new SetupScreen(this);
    gameScreen  = new GameScreen(this);
    endScreen   = new EndScreen(this);

    stack->addWidget(setupScreen); // index 0
    stack->addWidget(gameScreen);  // index 1
    stack->addWidget(endScreen);   // index 2
    stack->setCurrentIndex(0);

    connect(setupScreen, &SetupScreen::gameStarted, this, &MainWindow::onGameStart);
    connect(gameScreen,  &GameScreen::gameFinished, this, &MainWindow::onGameEnd);
    connect(endScreen,   &EndScreen::playAgain,     this, &MainWindow::onPlayAgain);

    connect(ui->actionYeniOyun, &QAction::triggered, this, &MainWindow::onNewGame);
    connect(ui->actionCikis,    &QAction::triggered, qApp, &QApplication::quit);
    connect(ui->actionHakkinda, &QAction::triggered, this, &MainWindow::onAbout);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onGameStart(const QString &name1, const QString &name2)
{
    data.name1  = name1;
    data.name2  = name2;
    data.score1 = 0;
    data.score2 = 0;
    data.round  = 0;

    gameScreen->startGame(data);
    stack->setCurrentIndex(1);
}

void MainWindow::onGameEnd()
{
    endScreen->showResult(data);
    stack->setCurrentIndex(2);
}

void MainWindow::onPlayAgain()
{
    stack->setCurrentIndex(0);
}

void MainWindow::onNewGame()
{
    stack->setCurrentIndex(0);
}

void MainWindow::onAbout()
{
    QMessageBox::about(this,
        "Hakkında",
        "<b>Matematik Yarışı</b><br><br>"
        "Bu program Kaan Geren'in Bilnet okulunda katıldığı bir etkinlikte oynadığı matematik oyunundan esinlenerek babası Önder Geren tarafından oluşturulmuştur.<br><br>"
        "Oyun 2 kişilik ilkokul matematik oyunudur.<br><br>"
        "Her turda, toplama ve çıkarma sorularından oluşan 10 adet soru sergilenir. "
        "Ekranda gösterilen hedef sayıya eşit sonucu veren soruyu önce bulan oyuncu 1 puan kazanır.<br><br>"
        "<b>Kontroller:</b><br>"
        "1. Oyuncu: Fare ile tıkla<br>"
        "2. Oyuncu: 1–0 klavye tuşları<br><br>"
        "Versiyon 1.0"
    );
}
