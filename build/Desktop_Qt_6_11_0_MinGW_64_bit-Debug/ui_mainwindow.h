/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionYeniOyun;
    QAction *actionCikis;
    QAction *actionHakkinda;
    QWidget *centralWidget;
    QVBoxLayout *centralLayout;
    QMenuBar *menuBar;
    QMenu *menuOyun;
    QMenu *menuYardim;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(720, 580);
        MainWindow->setMinimumSize(QSize(720, 560));
        actionYeniOyun = new QAction(MainWindow);
        actionYeniOyun->setObjectName("actionYeniOyun");
        actionCikis = new QAction(MainWindow);
        actionCikis->setObjectName("actionCikis");
        actionHakkinda = new QAction(MainWindow);
        actionHakkinda->setObjectName("actionHakkinda");
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        centralLayout = new QVBoxLayout(centralWidget);
        centralLayout->setSpacing(6);
        centralLayout->setContentsMargins(11, 11, 11, 11);
        centralLayout->setObjectName("centralLayout");
        centralLayout->setContentsMargins(0, 0, 0, 0);
        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 720, 24));
        menuOyun = new QMenu(menuBar);
        menuOyun->setObjectName("menuOyun");
        menuYardim = new QMenu(menuBar);
        menuYardim->setObjectName("menuYardim");
        MainWindow->setMenuBar(menuBar);

        menuBar->addAction(menuOyun->menuAction());
        menuBar->addAction(menuYardim->menuAction());
        menuOyun->addAction(actionYeniOyun);
        menuOyun->addSeparator();
        menuOyun->addAction(actionCikis);
        menuYardim->addAction(actionHakkinda);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Matematik Yar\304\261\305\237\304\261", nullptr));
        actionYeniOyun->setText(QCoreApplication::translate("MainWindow", "Yeni Oyun", nullptr));
#if QT_CONFIG(shortcut)
        actionYeniOyun->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+N", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCikis->setText(QCoreApplication::translate("MainWindow", "\303\207\304\261k\304\261\305\237", nullptr));
#if QT_CONFIG(shortcut)
        actionCikis->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionHakkinda->setText(QCoreApplication::translate("MainWindow", "Hakk\304\261nda", nullptr));
        menuOyun->setTitle(QCoreApplication::translate("MainWindow", "Oyun", nullptr));
        menuYardim->setTitle(QCoreApplication::translate("MainWindow", "Yard\304\261m", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
