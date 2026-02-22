#include "generowindow.h"
#include "ui_generowindow.h"
#include <QMessageBox>

GeneroWindow::GeneroWindow(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::GeneroWindow) {
    ui->setupUi(this);
    this->carregarTabela(dao.listarTodos());
    this->on_btnCancelar_clicked();
}

GeneroWindow::~GeneroWindow() {
    delete ui;
}

void GeneroWindow::on_btnCancelar_clicked() {
    this->limparCampos();
    this->bloquearCadastro(true);
}


void GeneroWindow::on_btnConfirmar_clicked() {
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Salvar", "Deseja salvar estes dados?", QMessageBox::Yes|QMessageBox::No);
    if (reply == QMessageBox::Yes) {
        Genero g = this->getGenero();

        if(g.getId() > 0) {
            dao.alterar(g);
            qDebug() << "Alterar: " << g.toString();
        } else {
            dao.salvar(g);
            qDebug() << "Salvar: " << g.toString();
        }

        this->carregarTabela(dao.listarTodos());
        this->on_btnCancelar_clicked();

    } else {
        this->on_btnCancelar_clicked();

    }

}


void GeneroWindow::carregarTabela(QQueue<Genero> generos) {
    if(generos.size() > 0) {
        ui->tableWidget->setRowCount(0);

        QQueue<Genero> aux = generos;
        Genero g;
        for(int i = 0; i < generos.size();i++) {
            g = aux.back();
            aux.pop_back();

            QTableWidgetItem *item0 = new QTableWidgetItem(tr(QString::number(g.getId()).toUtf8()));
            QTableWidgetItem *item1 = new QTableWidgetItem(tr(g.getNome().toUtf8()));

            ui->tableWidget->insertRow(ui->tableWidget->rowCount());
            ui->tableWidget->setItem(ui->tableWidget->rowCount()-1, 0, item0);
            ui->tableWidget->setItem(ui->tableWidget->rowCount()-1, 1, item1);
        }
    }
}

void GeneroWindow::on_btnFechar_clicked() {
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Fechar", "Realmente deseja sair?", QMessageBox::Yes|QMessageBox::No);
    if (reply == QMessageBox::Yes) {
        this->on_btnCancelar_clicked();
        this->close();
        this->carregarTabela(dao.listarTodos());

    }

}

void GeneroWindow::limparCampos() {
    ui->txtId->setText("");
    ui->txtNome->setText("");
}

void GeneroWindow::bloquearCadastro(bool b) {
    ui->txtNome->setEnabled(!b);
    ui->btnCancelar->setEnabled(!b);
    ui->btnConfirmar->setEnabled(!b);

    ui->btnAlterar->setEnabled(b);
    ui->btnDeletar->setEnabled(b);
    ui->btnNovo->setEnabled(b);
}

Genero GeneroWindow::getGenero() {
    Genero g;
    g.setId(ui->txtId->text().toInt());
    g.setNome(ui->txtNome->text());

    return g;
}

void GeneroWindow::on_btnNovo_clicked() {
    this->limparCampos();
    this->bloquearCadastro(false);
}

void GeneroWindow::on_btnAlterar_clicked() {
    if(ui->tableWidget->model()->rowCount() > 0 && ui->tableWidget->selectedItems().toVector().size() > 0) {
        ui->txtId->setText(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(),0).data().toString());
        ui->txtNome->setText(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(),1).data().toString());
        this->bloquearCadastro(false);

    }

}

void GeneroWindow::on_btnDeletar_clicked() {
    if(ui->tableWidget->model()->rowCount() > 0 && ui->tableWidget->selectedItems().toVector().size() > 0) {
        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(this, "Excluir", "Realmente deseja EXCLUIR esta informação?", QMessageBox::Yes|QMessageBox::No);
        if (reply == QMessageBox::Yes) {
            Genero g;
            g.setId(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(),0).data().toInt());
            g.setNome(ui->tableWidget->model()->index(ui->tableWidget->currentIndex().row(),1).data().toString());

            dao.deletar(g);
            this->carregarTabela(dao.listarTodos());

        }

    }

}
