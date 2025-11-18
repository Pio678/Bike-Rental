#include "customercontroller.h"

CustomerController::CustomerController() {}


Customer CustomerController::getCustomerByUsername(QString usermane ){

    Customer* resultCustomer = new Customer();

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
             qWarning() << "Cannot open database:" << CurrDB .lastError().text();
    }

     QSqlQuery query(CurrDB );

    // add customer here
     query.prepare("select * from Customers where username = :username");
    query.bindValue(":username",usermane);

    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        return  *resultCustomer;
        CurrDB.close();
    }


    if(query.next()){

        QString username = query.value("username").toString();
        QString password = query.value("password").toString();

        resultCustomer = new Customer(username , password);
    }

    CurrDB.close();

    return  *resultCustomer;
}

void CustomerController::deleteCustomerByUsername(const QString usermane){

}

void CustomerController::createCustomer( Customer newCustomer){


    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
             qWarning() << "Cannot open database:" << CurrDB .lastError().text();
    }

     QSqlQuery query(CurrDB );

    // add customer here
     query.prepare("insert into Customers(username, password)\
                values (:username, :password)");

   query.bindValue(":username",newCustomer.getUsername());
    query.bindValue(":password",newCustomer.getPassword());


    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        CurrDB.close();
    }

    CurrDB.close();


}

void CustomerController::deleteCustomer(const QString usermane){

}
