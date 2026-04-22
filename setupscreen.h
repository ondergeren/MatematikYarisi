#pragma once
#include <QWidget>
#include <QLineEdit>
#include <QPushButton>

QT_BEGIN_NAMESPACE
namespace Ui { class SetupScreen; }
QT_END_NAMESPACE

class SetupScreen : public QWidget
{
    Q_OBJECT

public:
    explicit SetupScreen(QWidget *parent = nullptr);
    ~SetupScreen();

signals:
    void gameStarted(const QString &name1, const QString &name2);

private slots:
    void onStart();

private:
    Ui::SetupScreen *ui;
};
