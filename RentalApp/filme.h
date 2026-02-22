#ifndef FILME_H
#define FILME_H
#include <QString>
#include "genero.h"

class Filme {
private:
    int id;
    QString nome;
    Genero genero;

public:
    Filme();
    int getId() const;
    void setId(int value);
    QString getNome() const;
    void setNome(const QString &value);
    Genero getGenero() const;
    void setGenero(const Genero &value);
    QString toString();
};

#endif // FILME_H
