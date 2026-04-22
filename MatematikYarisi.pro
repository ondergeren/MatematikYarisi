QT       += core gui widgets

CONFIG   += c++17

TARGET   = MatematikYarisi
TEMPLATE = app

SOURCES += \
    main.cpp \
    mainwindow.cpp \
    setupscreen.cpp \
    gamescreen.cpp \
    endscreen.cpp

HEADERS += \
    mainwindow.h \
    setupscreen.h \
    gamescreen.h \
    endscreen.h \
    gamedata.h

FORMS += \
    mainwindow.ui \
    setupscreen.ui \
    gamescreen.ui \
    endscreen.ui
