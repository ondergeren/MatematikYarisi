#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QFrame>
#include "gamedata.h"

QT_BEGIN_NAMESPACE
namespace Ui { class EndScreen; }
QT_END_NAMESPACE

class EndScreen : public QWidget
{
    Q_OBJECT

public:
    explicit EndScreen(QWidget *parent = nullptr);
    ~EndScreen();
    void showResult(const GameData &data);

signals:
    void playAgain();

private:
    Ui::EndScreen *ui;
};
