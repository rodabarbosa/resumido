#include "filme.h"

int Filme::getId() const {
    return id;
}

void Filme::setId(int value) {
    if(value > 0) {
        id = value;
    }
}

QString Filme::getNome() const {
    return nome;
}

void Filme::setNome(const QString &value) {
    if(value.size() > 0) {
        nome = value;
    }
}

Genero Filme::getGenero() const {
    return genero;
}

void Filme::setGenero(const Genero &value) {
    genero = value;
}

QString Filme::toString() {
    return "Filme[id=" + QString::number(id)+", nome=" + nome + ", " + genero.toString() + "]";
}

Filme::Filme() {
    id = 0;
    nome = "";
}
