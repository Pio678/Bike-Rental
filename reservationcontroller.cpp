#include "reservationcontroller.h"

reservationController::reservationController() {}




QList<Reservation> reservationController::getReservationByBike(QString frameNr, QDate firstDay, QDate lastDay) {




        QList<Reservation> reservationList;

         QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");
         database.setDatabaseName("D:/database/Bike-Rental-DB.db");

        if (!database .isOpen() && !database .open()) {
            qWarning() << "Cannot open database:" << database .lastError().text();
            return  reservationList;
        }

        QSqlQuery query(database );

        query.prepare("SELECT * FROM reservations where frame_nr = :frame_nr");
        query.addBindValue(frameNr);
        qWarning()<<"querry " ;

        if (!query.exec()) {
            qWarning() << "Query execution error:" << query.lastError().text();
            return  reservationList;
            database.close();
        }



        while (query.next()) {
            // Adjust types to match Bike constructor/fields


            QString dateStr = query.value("date").toString();



            QDate date  = QDate::fromString(dateStr,"yyyy-MM-dd");




            if(firstDay<=date && date <=lastDay){

                QString id =query.value("id").toString();
                QString frameNr = query.value("frame_nr").toString();
                QString username = query.value("username").toString();


                Reservation reservation(id, username, frameNr, dateStr);

                reservationList.append(reservation);
            }


        }

        database.close();

        return reservationList;


};

void reservationController::createReservation(Reservation newReservation){

    QString id =  QUuid::createUuid().toString() ;
    QString username = newReservation.getUsername();
    QString frameNr = newReservation.getFrameNr();
    QString date = newReservation.getDate();


     QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");
     database.setDatabaseName("D:/database/Bike-Rental-DB.db");

     if (!database .isOpen() && !database .open()) {
         qWarning() << "Cannot open database:" << database .lastError().text();
     }

     QSqlQuery query(database );

     query.prepare("insert into reservations(id ,username, frame_nr, date)\
                   values (:id,:username, :frame_nr, :date)");

                query.bindValue(":id",id);
                query.bindValue(":username",username);
                query.bindValue(":frame_nr",frameNr);
                query.bindValue(":date",date);

    if (!query.exec()) {
            qWarning() << "Query execution error:" << query.lastError().text();
            database.close();
        }

            database.close();

}

void reservationController::removeReservation(Reservation delReservation){

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

     database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QString username = delReservation.getUsername();
    QString frameNr = delReservation.getFrameNr();
    QString date = delReservation.getDate();

    if (!database .isOpen() && !database .open()) {
        qWarning() << "Cannot open database:" <<database.lastError().text();
    }

    QSqlQuery query(database );

    query.prepare("DELETE FROM reservations where  username=:username AND frame_nr=:frame_nr AND date=:date");


    query.bindValue(":username",username);
    query.bindValue(":frame_nr",frameNr);
    query.bindValue(":date",date);


    qWarning() << "username " << username;

    qWarning() << "frame nr  " << frameNr;

    qWarning() << "date " << date;


    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        database.close();
    }

    database.close();
};
