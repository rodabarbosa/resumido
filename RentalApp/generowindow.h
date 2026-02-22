#ifndef GENEROWINDOW_H
#define GENEROWINDOW_H

#include <QDialog>
#include <QQueue>
#include "dbhandler.h"
#include "genero.h"
#include "generodao.h"

namespace Ui {
class GeneroWindow;
}

class GeneroWindow : public QDialog
{
    Q_OBJECT

public:
    explicit GeneroWindow(QWidget *parent = 0);
    ~GeneroWindow();
    void carregarTabela(QQueue<Genero> generos);

private slots:
    void on_btnCancelar_clicked();

    void on_btnConfirmar_clicked();

    void on_btnFechar_clicked();

    void on_btnNovo_clicked();

    void on_btnAlterar_clicked();

    void on_btnDeletar_clicked();

private:
    Ui::GeneroWindow *ui;
    DbHandler handler;
    GeneroDao dao;

    void limparCampos();
    void bloquearCadastro(bool b);
    Genero getGenero();
};

#endif // GENEROWINDOW_H
