#include "genero.h"

int Genero::getId() const {
    return id;
}

void Genero::setId(int value) {
    if(value > 0) {
        id = value;
    }
}

QString Genero::getNome() const {
    return nome;
}

void Genero::setNome(const QString &value) {
    if(value.size() > 0) {
        nome = value;
    }
}

QString Genero::toString() {
    return "Genero[id=" + QString::number(id) + ", nome= "+ nome +"]";
}

Genero::Genero() {
    id = 0;
    nome = "";
}
