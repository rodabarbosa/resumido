#include "filmewindow.h"
#include "ui_filmewindow.h"
#include <QMessageBox>


FilmeWindow::FilmeWindow(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::FilmeWindow) {
    ui->setupUi(this);

    this->carregarCombobox();
    this->carregarTabela(dao.listarTodos());
    this->on_btnCancelar_clicked();
}

FilmeWindow::~FilmeWindow() {
    delete ui;
}

void FilmeWindow::on_btnFechar_clicked() {
    QMessageBox::StandardButton resposta;
    resposta = QMessageBox::question(this, "Sair", "Deseja realmente sair?", QMessageBox::Yes|QMessageBox::No);
    if(resposta == QMessageBox::Yes) {
        this->close();
    }
}

void FilmeWindow::bloaquerCampos(bool b) {
    ui->btnAlterar->setEnabled(b);
    ui->btnDeletar->setEnabled(b);
    ui->btnNovo->setEnabled(b);

    ui->txtNome->setEnabled(!b);
    ui->cbxGenero->setEnabled(!b);
    ui->btnCancelar->setEnabled(!b);
    ui->btnConfirmar->setEnabled(!b);
}

void FilmeWindow::limparCampos() {
    ui->txtId->setText("");
    ui->txtNome->setText("");
}

void FilmeWindow::carregarTabela(QQueue<Filme> filmes) {
    if(filmes.size() > 0) {
        ui->tableWidget->setRowCount(0);
        Filme f;
        QQueue<Filme> aux;
        aux = filmes;

        for(int i = 0; i < filmes.size(); i++) {
            f = aux.back();
            aux.pop_back();

            QTableWidgetItem *item0 = new QTableWidgetItem(tr(QString::number(f.getId()).toUtf8()));
            QTableWidgetItem *item1 = new QTableWidgetItem(tr(f.getNome().toUtf8()));
            QTableWidgetItem *item2 = new QTableWidgetItem(tr(f.getGenero().getNome().toUtf8()));

            ui->tableWidget->insertRow(ui->tableWidget->rowCount());
            ui->tableWidget->setItem(ui->tableWidget->rowCount()-1, 0, item0);
            ui->tableWidget->setItem(ui->tableWidget->rowCount()-1, 1, item1);
            ui->tableWidget->setItem(ui->tableWidget->rowCount()-1, 2, item2);
        }
    }
}

void FilmeWindow::carregarCombobox() {
    ui->cbxGenero->addItem("Selecione um genero");

    for(int i = 0; i < 10; i++) {
        ui->cbxGenero->addItem("genero"+i+1);
    }
}

void FilmeWindow::on_btnNovo_clicked() {
    this->limparCampos();
    this->bloaquerCampos(false);
}

void FilmeWindow::on_btnCancelar_clicked() {
    this->limparCampos();
    this->bloaquerCampos(true);
}

void FilmeWindow::on_btnConfirmar_clicked() {
    QMessageBox::StandardButton resposta;
    resposta = QMessageBox::question(this, "Salvar", "Deseja realmente salvar dados?", QMessageBox::Yes|QMessageBox::No);
    if(resposta == QMessageBox::Yes) {
        Filme f;

        f.setId(ui->txtId->text().toInt());
        f.setNome(ui->txtNome->text());

        Genero g;
        g.setId(1);
        g.setNome("Ação");

        f.setGenero(g);

        if(f.getId() > 0) {
            dao.alterar(f);
        } else {
            dao.salvar(f);
        }

        this->carregarTabela(dao.listarTodos());
        this->on_btnCancelar_clicked();
    }
}

void FilmeWindow::on_btnDeletar_clicked() {
    if(ui->tableWidget->model()->rowCount() > 0 && ui->tableWidget->selectedItems().size() > 0) {
        QMessageBox::StandardButton resposta;
        resposta = QMessageBox::question(this, "Deletar", "Deseja realmente Excluir estes dados?", QMessageBox::Yes|QMessageBox::No);
        if(resposta == QMessageBox::Yes) {
            Filme f;

            f.setId(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(), 0).data().toInt());
            dao.deletar(f);

            this->carregarTabela(dao.listarTodos());
            this->on_btnCancelar_clicked();
        }
    }
}

void FilmeWindow::on_btnAlterar_clicked() {
    ui->txtId->setText(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(), 0).data().toString());
    ui->txtNome->setText(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(), 1).data().toString());

    this->bloaquerCampos(false);
}
