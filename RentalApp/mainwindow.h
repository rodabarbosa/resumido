#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "generowindow.h"
#include "filmewindow.h"

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();

private slots:
    void on_btnGenero_clicked();

    void on_btnFilme_clicked();

private:
    Ui::MainWindow *ui;
    FilmeWindow frmFilme;
    //GeneroWindow frmGenero;
};

#endif // MAINWINDOW_H
