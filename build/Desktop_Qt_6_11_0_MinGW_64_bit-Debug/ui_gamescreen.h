/********************************************************************************
** Form generated from reading UI file 'gamescreen.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAMESCREEN_H
#define UI_GAMESCREEN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GameScreen
{
public:
    QVBoxLayout *mainLayout;
    QHBoxLayout *scoreBarLayout;
    QFrame *p1Frame;
    QVBoxLayout *p1Layout;
    QLabel *name1Label;
    QLabel *score1Label;
    QVBoxLayout *centerLayout;
    QLabel *turStaticLabel;
    QLabel *roundLabel;
    QFrame *p2Frame;
    QVBoxLayout *p2Layout;
    QLabel *name2Label;
    QLabel *score2Label;
    QFrame *targetFrame;
    QHBoxLayout *targetLayout;
    QSpacerItem *targetSpacer;
    QVBoxLayout *targetNumLayout;
    QLabel *targetStaticLabel;
    QLabel *targetLabel;
    QVBoxLayout *hintLayout;
    QHBoxLayout *hint1Row;
    QSpacerItem *hint1Spacer;
    QLabel *hintDot1;
    QLabel *hint1Label;
    QHBoxLayout *hint2Row;
    QSpacerItem *hint2Spacer;
    QLabel *hintDot2;
    QLabel *hint2Label;
    QWidget *gridContainer;
    QLabel *feedbackLabel;

    void setupUi(QWidget *GameScreen)
    {
        if (GameScreen->objectName().isEmpty())
            GameScreen->setObjectName("GameScreen");
        GameScreen->resize(720, 540);
        mainLayout = new QVBoxLayout(GameScreen);
        mainLayout->setSpacing(12);
        mainLayout->setObjectName("mainLayout");
        mainLayout->setContentsMargins(20, 16, 20, 16);
        scoreBarLayout = new QHBoxLayout();
        scoreBarLayout->setSpacing(8);
        scoreBarLayout->setObjectName("scoreBarLayout");
        p1Frame = new QFrame(GameScreen);
        p1Frame->setObjectName("p1Frame");
        p1Layout = new QVBoxLayout(p1Frame);
        p1Layout->setSpacing(2);
        p1Layout->setObjectName("p1Layout");
        p1Layout->setContentsMargins(10, 6, 10, 6);
        name1Label = new QLabel(p1Frame);
        name1Label->setObjectName("name1Label");

        p1Layout->addWidget(name1Label);

        score1Label = new QLabel(p1Frame);
        score1Label->setObjectName("score1Label");

        p1Layout->addWidget(score1Label);


        scoreBarLayout->addWidget(p1Frame);

        centerLayout = new QVBoxLayout();
        centerLayout->setObjectName("centerLayout");
        turStaticLabel = new QLabel(GameScreen);
        turStaticLabel->setObjectName("turStaticLabel");
        turStaticLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        centerLayout->addWidget(turStaticLabel);

        roundLabel = new QLabel(GameScreen);
        roundLabel->setObjectName("roundLabel");
        roundLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        centerLayout->addWidget(roundLabel);


        scoreBarLayout->addLayout(centerLayout);

        p2Frame = new QFrame(GameScreen);
        p2Frame->setObjectName("p2Frame");
        p2Layout = new QVBoxLayout(p2Frame);
        p2Layout->setSpacing(2);
        p2Layout->setObjectName("p2Layout");
        p2Layout->setContentsMargins(10, 6, 10, 6);
        name2Label = new QLabel(p2Frame);
        name2Label->setObjectName("name2Label");
        name2Label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        p2Layout->addWidget(name2Label);

        score2Label = new QLabel(p2Frame);
        score2Label->setObjectName("score2Label");
        score2Label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        p2Layout->addWidget(score2Label);


        scoreBarLayout->addWidget(p2Frame);


        mainLayout->addLayout(scoreBarLayout);

        targetFrame = new QFrame(GameScreen);
        targetFrame->setObjectName("targetFrame");
        targetLayout = new QHBoxLayout(targetFrame);
        targetLayout->setObjectName("targetLayout");
        targetLayout->setContentsMargins(20, 14, 20, 14);
        targetSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        targetLayout->addItem(targetSpacer);

        targetNumLayout = new QVBoxLayout();
        targetNumLayout->setObjectName("targetNumLayout");
        targetStaticLabel = new QLabel(targetFrame);
        targetStaticLabel->setObjectName("targetStaticLabel");

        targetNumLayout->addWidget(targetStaticLabel);

        targetLabel = new QLabel(targetFrame);
        targetLabel->setObjectName("targetLabel");

        targetNumLayout->addWidget(targetLabel);


        targetLayout->addLayout(targetNumLayout);

        hintLayout = new QVBoxLayout();
        hintLayout->setSpacing(4);
        hintLayout->setObjectName("hintLayout");
        hint1Row = new QHBoxLayout();
        hint1Row->setSpacing(6);
        hint1Row->setObjectName("hint1Row");
        hint1Spacer = new QSpacerItem(20, 8, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        hint1Row->addItem(hint1Spacer);

        hintDot1 = new QLabel(targetFrame);
        hintDot1->setObjectName("hintDot1");
        hintDot1->setMinimumSize(QSize(8, 8));
        hintDot1->setMaximumSize(QSize(8, 8));

        hint1Row->addWidget(hintDot1);

        hint1Label = new QLabel(targetFrame);
        hint1Label->setObjectName("hint1Label");

        hint1Row->addWidget(hint1Label);


        hintLayout->addLayout(hint1Row);

        hint2Row = new QHBoxLayout();
        hint2Row->setSpacing(6);
        hint2Row->setObjectName("hint2Row");
        hint2Spacer = new QSpacerItem(20, 8, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        hint2Row->addItem(hint2Spacer);

        hintDot2 = new QLabel(targetFrame);
        hintDot2->setObjectName("hintDot2");
        hintDot2->setMinimumSize(QSize(8, 8));
        hintDot2->setMaximumSize(QSize(8, 8));

        hint2Row->addWidget(hintDot2);

        hint2Label = new QLabel(targetFrame);
        hint2Label->setObjectName("hint2Label");

        hint2Row->addWidget(hint2Label);


        hintLayout->addLayout(hint2Row);


        targetLayout->addLayout(hintLayout);


        mainLayout->addWidget(targetFrame);

        gridContainer = new QWidget(GameScreen);
        gridContainer->setObjectName("gridContainer");

        mainLayout->addWidget(gridContainer);

        feedbackLabel = new QLabel(GameScreen);
        feedbackLabel->setObjectName("feedbackLabel");
        feedbackLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        mainLayout->addWidget(feedbackLabel);


        retranslateUi(GameScreen);

        QMetaObject::connectSlotsByName(GameScreen);
    } // setupUi

    void retranslateUi(QWidget *GameScreen)
    {
        p1Frame->setStyleSheet(QCoreApplication::translate("GameScreen", "QFrame#p1Frame {\n"
"    background: #f0f7ff;\n"
"    border-left: 3px solid #378ADD;\n"
"    border-radius: 8px;\n"
"}", nullptr));
        name1Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 12px; color: #555;", nullptr));
        name1Label->setText(QCoreApplication::translate("GameScreen", "Oyuncu 1", nullptr));
        score1Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 24px; font-weight: 500; color: #111;", nullptr));
        score1Label->setText(QCoreApplication::translate("GameScreen", "0", nullptr));
        turStaticLabel->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 11px; color: #999;", nullptr));
        turStaticLabel->setText(QCoreApplication::translate("GameScreen", "TUR", nullptr));
        roundLabel->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 15px; font-weight: 500; color: #111;", nullptr));
        roundLabel->setText(QCoreApplication::translate("GameScreen", "1 / 10", nullptr));
        p2Frame->setStyleSheet(QCoreApplication::translate("GameScreen", "QFrame#p2Frame {\n"
"    background: #fff4f0;\n"
"    border-right: 3px solid #D85A30;\n"
"    border-radius: 8px;\n"
"}", nullptr));
        name2Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 12px; color: #555;", nullptr));
        name2Label->setText(QCoreApplication::translate("GameScreen", "Oyuncu 2", nullptr));
        score2Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 24px; font-weight: 500; color: #111;", nullptr));
        score2Label->setText(QCoreApplication::translate("GameScreen", "0", nullptr));
        targetFrame->setStyleSheet(QCoreApplication::translate("GameScreen", "QFrame#targetFrame {\n"
"    background: white;\n"
"    border: 1px solid #e0e0e0;\n"
"    border-radius: 12px;\n"
"}", nullptr));
        targetStaticLabel->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 12px; color: #999;", nullptr));
        targetStaticLabel->setText(QCoreApplication::translate("GameScreen", "Hedef say\304\261", nullptr));
        targetLabel->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 48px; font-weight: 500; color: #111;", nullptr));
        targetLabel->setText(QCoreApplication::translate("GameScreen", "\342\200\224", nullptr));
        hintDot1->setStyleSheet(QCoreApplication::translate("GameScreen", "background: #378ADD; border-radius: 4px;", nullptr));
        hintDot1->setText(QString());
        hint1Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 12px; color: #666;", nullptr));
        hint1Label->setText(QCoreApplication::translate("GameScreen", "Fare ile t\304\261kla", nullptr));
        hintDot2->setStyleSheet(QCoreApplication::translate("GameScreen", "background: #D85A30; border-radius: 4px;", nullptr));
        hintDot2->setText(QString());
        hint2Label->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 12px; color: #666;", nullptr));
        hint2Label->setText(QCoreApplication::translate("GameScreen", "1\342\200\2230 tu\305\237lar\304\261", nullptr));
        feedbackLabel->setStyleSheet(QCoreApplication::translate("GameScreen", "font-size: 13px; font-weight: 500; color: #666; border-radius: 6px;", nullptr));
        feedbackLabel->setText(QString());
        (void)GameScreen;
    } // retranslateUi

};

namespace Ui {
    class GameScreen: public Ui_GameScreen {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAMESCREEN_H
