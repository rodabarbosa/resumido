#include "dbhandler.h"

DbHandler::DbHandler() {

}

QSqlDatabase DbHandler::getDb() const {
    return db;
}

void DbHandler::conectar() {
    db = QSqlDatabase::addDatabase("QMYSQL");
    db.setHostName("127.0.0.1");
    db.setDatabaseName("videoaula");
    db.setUserName("root");
    db.setPassword("112233");

    if( !db.open() ) {
        qDebug() << db.lastError();
        qFatal( "Falha na conexão." );
    }

    //qDebug("Conectou!");
}

void DbHandler::open() {
    if(!db.open()) {
        conectar();
    }
}

void DbHandler::close() {
    db.close();
}
