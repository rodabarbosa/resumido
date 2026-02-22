#-------------------------------------------------
#
# Project created by QtCreator 2014-06-13T08:22:10
#
#-------------------------------------------------

QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = RentalApp
TEMPLATE = app


SOURCES += main.cpp\
    genero.cpp \
    filme.cpp \
    generowindow.cpp \
    dbhandler.cpp \
    generodao.cpp \
    filmedao.cpp \
    mainwindow.cpp \
    filmewindow.cpp

HEADERS  += \
    genero.h \
    filme.h \
    generowindow.h \
    dbhandler.h \
    generodao.h \
    filmedao.h \
    mainwindow.h \
    filmewindow.h

FORMS    += \
    generowindow.ui \
    mainwindow.ui \
    filmewindow.ui
