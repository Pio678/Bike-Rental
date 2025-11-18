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


#endif // CUSTOMERCONTROLLER_H


// #ifndef BIKECONTROLLER_H
// #define BIKECONTROLLER_H

// #include "bike.h"            // Your Bike class definition
// #include <QtSql>             // For QSqlDatabase, QSqlQuery, QSqlError
// #include <QList>
// #include <QString>
// #include <QDebug>

// class BikeController
// {
// public:
//     BikeController();

//     QList<Bike> getAllBikes() const;
//     Bike getBikeByFrameNr(QString frameNr );
//     void DeleteBikeByFrameNr(const QString frameNr);
//     void AddBike(const Bike newBike);
//     void UpdateBike(const Bike newBike);


// private:
//     QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

// };

// #endif // BIKECONTROLLER_H
