#ifndef GENERO_H
#define GENERO_H
#include <QString>

class Genero {
private:
    int id;
    QString nome;
public:
    Genero();
    int getId() const;
    void setId(int value);
    QString getNome() const;
    void setNome(const QString &value);
    QString toString();
};

#endif // GENERO_H
