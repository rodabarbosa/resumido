#include "generodao.h"
#include <iostream>
GeneroDao::GeneroDao() {

}

QString GeneroDao::salvar(Genero &genero) {
    db.open();
    QString msg;


    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("INSERT INTO tb_genero(nm_genero) VALUES(:nome);");
        query.bindValue(":nome", genero.getNome().toUtf8());

        if(query.exec()) {
            genero.setId(query.lastInsertId().toInt());
        }

        QSqlDatabase::database().commit();
        msg = "Salvo com sucesso.";

    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Não foi possivel salvar os dados.";

    }

    db.close();
    return msg;
}

QString GeneroDao::alterar(Genero &genero) {
    db.open();
    QString msg;

    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("UPDATE tb_genero SET nm_genero = :nome WHERE id_genero = :codigo;");
        query.bindValue(":codigo", genero.getId());
        query.bindValue(":nome", genero.getNome().toUtf8());
        query.exec();

        QSqlDatabase::database().commit();
        msg = "Atualização com sucesso.";

    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Não foi possivel alterar os dados.";

    }

    db.close();
    return msg;
}

QString GeneroDao::deletar(Genero &genero) {
    db.open();
    QString msg;

    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("DELETE FROM tb_genero WHERE id_genero = :codigo;");
        query.bindValue(":codigo", genero.getId());
        query.exec();

        QSqlDatabase::database().commit();
        genero.setId(0);
        genero.setNome("");

        msg = "Exclusão com sucesso.";

    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Não foi possivel excluir os dados.";

    }

    db.close();
    return msg;

}

Genero GeneroDao::buscar(int id) {
    db.open();
    Genero genero;

    try {
        QSqlQuery query;
        query.prepare("SELECT * FROM tb_genero WHERE id_genero = :id");
        query.bindValue(":id", id);

        if(query.exec()) {
            while(query.next()) {
                genero.setId(query.value(0).toInt());
                genero.setNome(query.value(1).toString());
            }
        }

    } catch(std::exception &e) {

    }

    db.close();

    return genero;
}

QQueue<Genero> GeneroDao::listarTodos() {
    db.open();
    QQueue<Genero> generos;

    try {
        QSqlQuery query;
        query.prepare("SELECT * FROM tb_genero");

        if(query.exec()) {
            while(query.next()) {
                Genero genero;

                genero.setId(query.value(0).toInt());
                genero.setNome(query.value(1).toString());

                generos.push_front(genero);
            }
        }

    } catch(std::exception &e) {

    }

    db.close();

    return generos;
}
