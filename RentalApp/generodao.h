#ifndef GENERODAO_H
#define GENERODAO_H
#include <QQueue>
#include <QString>
#include "dbhandler.h"
#include "genero.h"

class GeneroDao {
private:
    DbHandler db;

public:
    GeneroDao();
    QString salvar(Genero &genero);
    QString alterar(Genero &genero);
    QString deletar(Genero &genero);
    Genero buscar(int id);
    QQueue<Genero> listarTodos();
};

#endif // GENERODAO_H
