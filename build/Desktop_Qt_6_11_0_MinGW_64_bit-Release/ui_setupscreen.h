/********************************************************************************
** Form generated from reading UI file 'setupscreen.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETUPSCREEN_H
#define UI_SETUPSCREEN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SetupScreen
{
public:
    QVBoxLayout *outerLayout;
    QFrame *cardFrame;
    QVBoxLayout *cardLayout;
    QLabel *titleLabel;
    QLabel *subLabel;
    QHBoxLayout *player1Row;
    QLabel *dot1;
    QLineEdit *name1Edit;
    QHBoxLayout *player2Row;
    QLabel *dot2;
    QLineEdit *name2Edit;
    QPushButton *startBtn;

    void setupUi(QWidget *SetupScreen)
    {
        if (SetupScreen->objectName().isEmpty())
            SetupScreen->setObjectName("SetupScreen");
        SetupScreen->resize(720, 540);
        outerLayout = new QVBoxLayout(SetupScreen);
        outerLayout->setObjectName("outerLayout");
        outerLayout->setAlignment(Qt::AlignCenter);
        cardFrame = new QFrame(SetupScreen);
        cardFrame->setObjectName("cardFrame");
        cardFrame->setMinimumWidth(360);
        cardFrame->setMaximumWidth(360);
        cardFrame->setFrameShape(QFrame::StyledPanel);
        cardLayout = new QVBoxLayout(cardFrame);
        cardLayout->setSpacing(14);
        cardLayout->setObjectName("cardLayout");
        cardLayout->setContentsMargins(28, 24, 28, 24);
        titleLabel = new QLabel(cardFrame);
        titleLabel->setObjectName("titleLabel");

        cardLayout->addWidget(titleLabel);

        subLabel = new QLabel(cardFrame);
        subLabel->setObjectName("subLabel");
        subLabel->setWordWrap(true);

        cardLayout->addWidget(subLabel);

        player1Row = new QHBoxLayout();
        player1Row->setSpacing(10);
        player1Row->setObjectName("player1Row");
        dot1 = new QLabel(cardFrame);
        dot1->setObjectName("dot1");
        dot1->setMinimumSize(QSize(12, 12));
        dot1->setMaximumSize(QSize(12, 12));

        player1Row->addWidget(dot1);

        name1Edit = new QLineEdit(cardFrame);
        name1Edit->setObjectName("name1Edit");
        name1Edit->setMaxLength(16);

        player1Row->addWidget(name1Edit);


        cardLayout->addLayout(player1Row);

        player2Row = new QHBoxLayout();
        player2Row->setSpacing(10);
        player2Row->setObjectName("player2Row");
        dot2 = new QLabel(cardFrame);
        dot2->setObjectName("dot2");
        dot2->setMinimumSize(QSize(12, 12));
        dot2->setMaximumSize(QSize(12, 12));

        player2Row->addWidget(dot2);

        name2Edit = new QLineEdit(cardFrame);
        name2Edit->setObjectName("name2Edit");
        name2Edit->setMaxLength(16);

        player2Row->addWidget(name2Edit);


        cardLayout->addLayout(player2Row);

        startBtn = new QPushButton(cardFrame);
        startBtn->setObjectName("startBtn");

        cardLayout->addWidget(startBtn);


        outerLayout->addWidget(cardFrame);


        retranslateUi(SetupScreen);

        QMetaObject::connectSlotsByName(SetupScreen);
    } // setupUi

    void retranslateUi(QWidget *SetupScreen)
    {
        cardFrame->setStyleSheet(QCoreApplication::translate("SetupScreen", "QFrame#cardFrame {\n"
"    background: white;\n"
"    border: 1px solid #e0e0e0;\n"
"    border-radius: 12px;\n"
"}", nullptr));
        titleLabel->setText(QCoreApplication::translate("SetupScreen", "Matematik Yar\304\261\305\237\304\261", nullptr));
        titleLabel->setStyleSheet(QCoreApplication::translate("SetupScreen", "font-size: 20px; font-weight: 500; color: #111; border: none;", nullptr));
        subLabel->setText(QCoreApplication::translate("SetupScreen", "\304\260ki oyuncu isimlerini girerek yar\304\261\305\237a ba\305\237las\304\261n.", nullptr));
        subLabel->setStyleSheet(QCoreApplication::translate("SetupScreen", "font-size: 13px; color: #666; border: none;", nullptr));
        dot1->setText(QString());
        dot1->setStyleSheet(QCoreApplication::translate("SetupScreen", "background: #378ADD; border-radius: 6px; border: none;", nullptr));
        name1Edit->setPlaceholderText(QCoreApplication::translate("SetupScreen", "1. Oyuncu ad\304\261", nullptr));
        name1Edit->setStyleSheet(QCoreApplication::translate("SetupScreen", "QLineEdit {\n"
"    padding: 8px 12px;\n"
"    font-size: 14px;\n"
"    border: 1px solid #d0d0d0;\n"
"    border-radius: 8px;\n"
"    background: #f5f5f5;\n"
"    color: #111;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-color: #378ADD;\n"
"    background: white;\n"
"}", nullptr));
        dot2->setText(QString());
        dot2->setStyleSheet(QCoreApplication::translate("SetupScreen", "background: #D85A30; border-radius: 6px; border: none;", nullptr));
        name2Edit->setPlaceholderText(QCoreApplication::translate("SetupScreen", "2. Oyuncu ad\304\261", nullptr));
        name2Edit->setStyleSheet(QCoreApplication::translate("SetupScreen", "QLineEdit {\n"
"    padding: 8px 12px;\n"
"    font-size: 14px;\n"
"    border: 1px solid #d0d0d0;\n"
"    border-radius: 8px;\n"
"    background: #f5f5f5;\n"
"    color: #111;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-color: #378ADD;\n"
"    background: white;\n"
"}", nullptr));
        startBtn->setText(QCoreApplication::translate("SetupScreen", "Yar\304\261\305\237\304\261 Ba\305\237lat", nullptr));
        startBtn->setStyleSheet(QCoreApplication::translate("SetupScreen", "QPushButton {\n"
"    background: #378ADD;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 11px;\n"
"    font-size: 15px;\n"
"    font-weight: 500;\n"
"}\n"
"QPushButton:hover { background: #2a6fb5; }\n"
"QPushButton:pressed { background: #1e5a9c; }", nullptr));
        (void)SetupScreen;
    } // retranslateUi

};

namespace Ui {
    class SetupScreen: public Ui_SetupScreen {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETUPSCREEN_H
