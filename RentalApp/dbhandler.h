#ifndef DBHANDLER_H
#define DBHANDLER_H
#include <QtSql>

class DbHandler {
private:
    QSqlDatabase db;
    void conectar();

public:
    DbHandler();
    void open();
    void close();
    QSqlDatabase getDb() const;
};

#endif // DBHANDLER_H
