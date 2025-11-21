#ifndef CUSTOMERCONTROLLER_H
#define CUSTOMERCONTROLLER_H

#include "customer.h"
#include <QtSql>             // For QSqlDatabase, QSqlQuery, QSqlError
#include <QList>
 #include <QString>
 #include <QDebug>

class CustomerController
{
public:
    CustomerController();


    //QList<Customer> getAllCustomers() const;
         Customer getCustomerByUsername(QString usermane );
        void deleteCustomerByUsername(const QString usermane);
        void createCustomer(const Customer newCustomer);
        void deleteCustomer(const QString usermane);

private:
         QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");
};


#endif
