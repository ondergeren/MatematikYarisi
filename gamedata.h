#pragma once
#include <QString>
#include <QVector>

struct GameData {
    QString name1;
    QString name2;
    int score1 = 0;
    int score2 = 0;

    QVector<QString> questions;
    QVector<int>     answers;
    QVector<int>     targets;
    int round = 0;
};
