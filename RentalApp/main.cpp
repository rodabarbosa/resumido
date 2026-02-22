#include <QApplication>
#include "mainwindow.h"
#include <QStyle>
#include <QDesktopWidget>

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    MainWindow w;
    w.setGeometry(QStyle::alignedRect(Qt::LeftToRight, Qt::AlignCenter, w.size(), qApp->desktop()->availableGeometry()));
    w.show();

    return a.exec();
}
