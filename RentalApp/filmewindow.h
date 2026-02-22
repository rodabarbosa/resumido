#ifndef FILMEWINDOW_H
#define FILMEWINDOW_H

#include <QDialog>
#include <QQueue>
#include "filmedao.h"

namespace Ui {
class FilmeWindow;
}

class FilmeWindow : public QDialog
{
    Q_OBJECT

public:
    explicit FilmeWindow(QWidget *parent = 0);
    ~FilmeWindow();

private slots:
    void on_btnFechar_clicked();

    void on_btnNovo_clicked();

    void on_btnCancelar_clicked();

    void on_btnConfirmar_clicked();

    void on_btnDeletar_clicked();

    void on_btnAlterar_clicked();

private:
    Ui::FilmeWindow *ui;
    FilmeDao dao;

    void bloaquerCampos(bool b);
    void limparCampos();
    void carregarTabela(QQueue<Filme> filmes);
    void carregarCombobox();
};

#endif // FILMEWINDOW_H
