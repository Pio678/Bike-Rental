#ifndef RESERVATION_H
#define RESERVATION_H

#include "customer.h"
#include "bike.h"
class Reservation
{
public:
    Reservation();

     Reservation(QString newId,
                QString newUsername,
                QString newFrameNr,
                QString newDate,
                int newPrice,
                bool newIsPaid
                );

    // void setCustomer(Customer newCustomer);

    // Customer getCustomer();

    // void setBike(Bike newBike);

    // Bike getBike();

    void setUsername(QString newUsername);

    QString getUsername();

    void setFrameNr(QString newFrameNr);

    QString getFrameNr();

    void setDate(QString newDate);

    QString getDate();

    void setPrice(int newPrice);

    int getPrice();

    void setIsPaid(bool isPaid);

    bool getIsPaid();




private:

    QString id;

    //Customer customer;

    //Bike bike;

    QString username;
    QString frameNr;
    int price;
    bool isPaid;

    QString Date;





};

#endif // RESERVATION_H
