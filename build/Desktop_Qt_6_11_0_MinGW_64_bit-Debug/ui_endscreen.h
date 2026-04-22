/********************************************************************************
** Form generated from reading UI file 'endscreen.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ENDSCREEN_H
#define UI_ENDSCREEN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_EndScreen
{
public:
    QVBoxLayout *outerLayout;
    QFrame *resultCard;
    QVBoxLayout *cardLayout;
    QLabel *winnerLabel;
    QLabel *winnerName;
    QSpacerItem *spacerTop;
    QHBoxLayout *scoresLayout;
    QSpacerItem *scoreSpacerLeft;
    QFrame *scoreBox1;
    QVBoxLayout *box1Layout;
    QLabel *ename1;
    QLabel *escore1;
    QFrame *scoreBox2;
    QVBoxLayout *box2Layout;
    QLabel *ename2;
    QLabel *escore2;
    QSpacerItem *scoreSpacerRight;
    QSpacerItem *spacerBottom;
    QHBoxLayout *btnLayout;
    QSpacerItem *btnSpacerLeft;
    QPushButton *againBtn;
    QSpacerItem *btnSpacerRight;

    void setupUi(QWidget *EndScreen)
    {
        if (EndScreen->objectName().isEmpty())
            EndScreen->setObjectName("EndScreen");
        EndScreen->resize(720, 540);
        outerLayout = new QVBoxLayout(EndScreen);
        outerLayout->setObjectName("outerLayout");
        outerLayout->setAlignment(Qt::AlignCenter);
        resultCard = new QFrame(EndScreen);
        resultCard->setObjectName("resultCard");
        resultCard->setMinimumWidth(400);
        resultCard->setMaximumWidth(400);
        cardLayout = new QVBoxLayout(resultCard);
        cardLayout->setSpacing(10);
        cardLayout->setObjectName("cardLayout");
        cardLayout->setContentsMargins(28, 28, 28, 28);
        winnerLabel = new QLabel(resultCard);
        winnerLabel->setObjectName("winnerLabel");
        winnerLabel->setAlignment(Qt::AlignCenter);

        cardLayout->addWidget(winnerLabel);

        winnerName = new QLabel(resultCard);
        winnerName->setObjectName("winnerName");
        winnerName->setAlignment(Qt::AlignCenter);

        cardLayout->addWidget(winnerName);

        spacerTop = new QSpacerItem(20, 8, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        cardLayout->addItem(spacerTop);

        scoresLayout = new QHBoxLayout();
        scoresLayout->setSpacing(12);
        scoresLayout->setObjectName("scoresLayout");
        scoreSpacerLeft = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        scoresLayout->addItem(scoreSpacerLeft);

        scoreBox1 = new QFrame(resultCard);
        scoreBox1->setObjectName("scoreBox1");
        scoreBox1->setMinimumWidth(140);
        scoreBox1->setMaximumWidth(140);
        box1Layout = new QVBoxLayout(scoreBox1);
        box1Layout->setSpacing(2);
        box1Layout->setObjectName("box1Layout");
        box1Layout->setContentsMargins(14, 10, 14, 10);
        ename1 = new QLabel(scoreBox1);
        ename1->setObjectName("ename1");
        ename1->setAlignment(Qt::AlignCenter);

        box1Layout->addWidget(ename1);

        escore1 = new QLabel(scoreBox1);
        escore1->setObjectName("escore1");
        escore1->setAlignment(Qt::AlignCenter);

        box1Layout->addWidget(escore1);


        scoresLayout->addWidget(scoreBox1);

        scoreBox2 = new QFrame(resultCard);
        scoreBox2->setObjectName("scoreBox2");
        scoreBox2->setMinimumWidth(140);
        scoreBox2->setMaximumWidth(140);
        box2Layout = new QVBoxLayout(scoreBox2);
        box2Layout->setSpacing(2);
        box2Layout->setObjectName("box2Layout");
        box2Layout->setContentsMargins(14, 10, 14, 10);
        ename2 = new QLabel(scoreBox2);
        ename2->setObjectName("ename2");
        ename2->setAlignment(Qt::AlignCenter);

        box2Layout->addWidget(ename2);

        escore2 = new QLabel(scoreBox2);
        escore2->setObjectName("escore2");
        escore2->setAlignment(Qt::AlignCenter);

        box2Layout->addWidget(escore2);


        scoresLayout->addWidget(scoreBox2);

        scoreSpacerRight = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        scoresLayout->addItem(scoreSpacerRight);


        cardLayout->addLayout(scoresLayout);

        spacerBottom = new QSpacerItem(20, 10, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        cardLayout->addItem(spacerBottom);

        btnLayout = new QHBoxLayout();
        btnLayout->setObjectName("btnLayout");
        btnSpacerLeft = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        btnLayout->addItem(btnSpacerLeft);

        againBtn = new QPushButton(resultCard);
        againBtn->setObjectName("againBtn");

        btnLayout->addWidget(againBtn);

        btnSpacerRight = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        btnLayout->addItem(btnSpacerRight);


        cardLayout->addLayout(btnLayout);


        outerLayout->addWidget(resultCard);


        retranslateUi(EndScreen);

        QMetaObject::connectSlotsByName(EndScreen);
    } // setupUi

    void retranslateUi(QWidget *EndScreen)
    {
        resultCard->setStyleSheet(QCoreApplication::translate("EndScreen", "QFrame#resultCard {\n"
"    background: white;\n"
"    border: 1px solid #e0e0e0;\n"
"    border-radius: 12px;\n"
"}", nullptr));
        winnerLabel->setText(QCoreApplication::translate("EndScreen", "Kazanan", nullptr));
        winnerLabel->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 13px; color: #666; border: none;", nullptr));
        winnerName->setText(QCoreApplication::translate("EndScreen", "\342\200\224", nullptr));
        winnerName->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 28px; font-weight: 500; color: #111; border: none;", nullptr));
        scoreBox1->setStyleSheet(QCoreApplication::translate("EndScreen", "QFrame#scoreBox1 {\n"
"    background: #f9f9f9;\n"
"    border-radius: 8px;\n"
"    border: 1px solid #eee;\n"
"}", nullptr));
        ename1->setText(QCoreApplication::translate("EndScreen", "\342\200\224", nullptr));
        ename1->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 12px; color: #666; border: none;", nullptr));
        escore1->setText(QCoreApplication::translate("EndScreen", "0", nullptr));
        escore1->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 26px; font-weight: 500; color: #111; border: none;", nullptr));
        scoreBox2->setStyleSheet(QCoreApplication::translate("EndScreen", "QFrame#scoreBox2 {\n"
"    background: #f9f9f9;\n"
"    border-radius: 8px;\n"
"    border: 1px solid #eee;\n"
"}", nullptr));
        ename2->setText(QCoreApplication::translate("EndScreen", "\342\200\224", nullptr));
        ename2->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 12px; color: #666; border: none;", nullptr));
        escore2->setText(QCoreApplication::translate("EndScreen", "0", nullptr));
        escore2->setStyleSheet(QCoreApplication::translate("EndScreen", "font-size: 26px; font-weight: 500; color: #111; border: none;", nullptr));
        againBtn->setText(QCoreApplication::translate("EndScreen", "Tekrar Oyna", nullptr));
        againBtn->setStyleSheet(QCoreApplication::translate("EndScreen", "QPushButton {\n"
"    background: #f0f0f0;\n"
"    border: 1px solid #ccc;\n"
"    border-radius: 8px;\n"
"    padding: 10px 28px;\n"
"    font-size: 14px;\n"
"    font-weight: 500;\n"
"    color: #111;\n"
"}\n"
"QPushButton:hover { background: #e4e4e4; }\n"
"QPushButton:pressed { background: #d8d8d8; }", nullptr));
        (void)EndScreen;
    } // retranslateUi

};

namespace Ui {
    class EndScreen: public Ui_EndScreen {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ENDSCREEN_H
