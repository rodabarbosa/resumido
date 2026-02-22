#ifndef FILMEDAO_H
#define FILMEDAO_H
#include <QQueue>
#include "dbhandler.h"
#include "filme.h"

class FilmeDao {
private:
    DbHandler db;

public:
    FilmeDao();
    QString salvar(Filme &filme);
    QString alterar(Filme &filme);
    QString deletar(Filme &filme);
    Filme buscar(int id);
    QQueue<Filme> listarTodos();
};

#endif // FILMEDAO_H
