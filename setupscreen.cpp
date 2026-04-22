#include "setupscreen.h"
#include "ui_setupscreen.h"

SetupScreen::SetupScreen(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SetupScreen)
{
    ui->setupUi(this);

    connect(ui->startBtn,  &QPushButton::clicked,        this, &SetupScreen::onStart);
    connect(ui->name1Edit, &QLineEdit::returnPressed,    this, &SetupScreen::onStart);
    connect(ui->name2Edit, &QLineEdit::returnPressed,    this, &SetupScreen::onStart);
}

SetupScreen::~SetupScreen()
{
    delete ui;
}

void SetupScreen::onStart()
{
    QString n1 = ui->name1Edit->text().trimmed();
    QString n2 = ui->name2Edit->text().trimmed();
    if (n1.isEmpty()) n1 = "Oyuncu 1";
    if (n2.isEmpty()) n2 = "Oyuncu 2";
    emit gameStarted(n1, n2);
}
