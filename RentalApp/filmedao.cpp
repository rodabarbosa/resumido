#include "filmedao.h"
#include <iostream>

FilmeDao::FilmeDao() {

}

QString FilmeDao::salvar(Filme &filme) {
    db.open();
    QString msg;

    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("INSERT INTO tb_filme(nm_filme, id_genero) VALUES(:nome, :genero);");
        query.bindValue(":nome", filme.getNome().toUtf8());
        query.bindValue(":genero", filme.getGenero().getId());

        if(query.exec()) {
            filme.setId(query.lastInsertId().toInt());
        }

        QSqlDatabase::database().commit();

        msg = "Dados salvos com sucesso.";
    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Ocorreu um erro. Tente novamente em alguns minutos.";
    }

    db.close();
    return msg;
}

QString FilmeDao::alterar(Filme &filme) {
    db.open();
    QString msg;

    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("UPDATE tb_filme SET nm_filme = :nome, id_genero = :genero WHERE id_filme = :id;");
        query.bindValue(":id", filme.getId());
        query.bindValue(":nome", filme.getNome().toUtf8());
        query.bindValue(":genero", filme.getGenero().getId());
        query.exec();

        QSqlDatabase::database().commit();

        msg = "Dados alterados com sucesso.";
    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Ocorreu um erro. Tente novamente em alguns minutos.";
    }

    db.close();
    return msg;
}

QString FilmeDao::deletar(Filme &filme) {
    db.open();
    QString msg;

    try {
        QSqlDatabase::database().transaction();

        QSqlQuery query;
        query.prepare("DELETE FROM tb_filme WHERE id_filme = :id;");
        query.bindValue(":id", filme.getId());
        query.exec();

        QSqlDatabase::database().commit();

        msg = "Dados excluidos com sucesso.";
    } catch(std::exception &e) {
        QSqlDatabase::database().rollback();
        msg = "Ocorreu um erro. Tente novamente em alguns minutos.";
    }

    db.close();
    return msg;
}

Filme FilmeDao::buscar(int id) {
    db.open();
    Filme filme;

    try {
        QSqlQuery query;
        query.prepare("SELECT f.id_filme, f.nm_filme, g.id_genero, g.nm_genero FROM filme f INNER JOIN genero g ON f.id_genero = g.id_genero WHERE f.id_filme = :id;");
        query.bindValue(":id", id);

        if(query.exec()) {
            while(query.next()) {
                filme.setId(query.value(0).toInt());
                filme.setNome(query.value(1).toString());

                Genero g;
                g.setId(query.value(2).toInt());
                g.setNome(query.value(3).toString());

                filme.setGenero(g);
            }
        }

    } catch(std::exception &e) {

    }

    db.close();
    return filme;
}

QQueue<Filme> FilmeDao::listarTodos() {
    db.open();
    QQueue<Filme> filmes;

    try {
        QSqlQuery query;
        query.prepare("SELECT f.id_filme, f.nm_filme, g.id_genero, g.nm_genero FROM tb_filme f INNER JOIN tb_genero g ON f.id_genero = g.id_genero;");


        if(query.exec()) {
            while(query.next()) {
                Filme filme;
                filme.setId(query.value(0).toInt());
                filme.setNome(query.value(1).toString());

                Genero g;
                g.setId(query.value(2).toInt());
                g.setNome(query.value(3).toString());

                filme.setGenero(g);

                filmes.push_front(filme);
            }
        }

    } catch(std::exception &e) {

    }

    db.close();
    return filmes;
}
