#ifndef RESERVATIONCONTROLLER_H
#define RESERVATIONCONTROLLER_H

#include "reservation.h"

#include <QtSql>
#include <QList>
#include <QString>
#include <QDebug>

class reservationController
{
public:
    reservationController();

    void createReservation(Reservation newReservation);

    void removeReservation(Reservation delReservation);

    //zwraca rezerwacje od first day do last day.
    QList<Reservation> getReservationByBike(QString frameNr);

    QList<Reservation> getResBikeUser(QString frameNr, QString username);



private:
    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

};

#endif // RESERVATIONCONTROLLER_H
