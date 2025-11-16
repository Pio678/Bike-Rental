#include "bikecontroller.h"

BikeController::BikeController() {

 // // database = QSqlDatabase::addDatabase("QSQLITE");

 // // database.setDatabaseName("D:/database/Bike-Rental-DB.db");

}

QList<Bike>  BikeController::getAllBikes() const{

     QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    QList<Bike> bikeList;


    if (!CurrDB.isOpen() && !CurrDB.open()) {
        qWarning() <<CurrDB.driverName();
        qWarning() << "BikeController::getAllBikes Cannot open database :" << CurrDB.lastError().text();
        return bikeList;
    }

    QSqlQuery query(CurrDB );
    query.prepare("SELECT * FROM Bikes");
    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        CurrDB.close();

        return bikeList;
    }

    while (query.next()) {
        // Adjust types to match Bike constructor/fields
        QString frameNr = query.value("frame_nr").toString();
        QString model = query.value("model").toString();
        QString type = query.value("type").toString();
        unsigned int height = query.value("height").toUInt();
        bool isElectric = query.value("is_electric").toBool();
        float weight = query.value("weight").toFloat();
        QString shifters = query.value("shifters").toString();
        unsigned int pricePerDay = query.value("price_per_day").toUInt();

        // Construct Bike and append
        Bike bike(frameNr, model, type, height, weight, isElectric, shifters, pricePerDay);
        bikeList.append(bike);

    }

    CurrDB.close();

    return bikeList;

};


Bike BikeController::getBikeByFrameNr(QString frameNr){

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");
    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    Bike* resultBike = new Bike();

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
        qWarning() << "Cannot open database:" << CurrDB .lastError().text();
         return  *resultBike;
    }

    QSqlQuery query(CurrDB );

    query.prepare("SELECT * FROM Bikes where frame_nr = :frame_nr");
    query.addBindValue(frameNr);

    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        return  *resultBike;
        CurrDB.close();
    }


    if(query.next()){
        QString frameNr = query.value("frame_nr").toString();
        QString model = query.value("model").toString();
        QString type = query.value("type").toString();
        unsigned int height = query.value("height").toUInt();
        bool isElectric = query.value("is_electric").toBool();
        float weight = query.value("weight").toFloat();
        QString shifters = query.value("shifters").toString();
        unsigned int pricePerDay = query.value("price_per_day").toUInt();

        // Construct Bike and append
        resultBike = new Bike(frameNr, model, type, height, weight, isElectric, shifters, pricePerDay);
    }

    CurrDB.close();

    return  *resultBike;
}




void BikeController::DeleteBikeByFrameNr(const QString frameNr){

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
        qWarning() << "Cannot open database:" << CurrDB .lastError().text();
    }

    QSqlQuery query(CurrDB );

    query.prepare("DELETE FROM Bikes where frame_nr = :frame_nr");
    query.addBindValue(frameNr);

    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        CurrDB.close();
    }

    CurrDB.close();
}


void BikeController::AddBike(const Bike newBike){



    \

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
        qWarning() << "Cannot open database:" << CurrDB .lastError().text();
    }

    QSqlQuery query(CurrDB );

    //add bike here
    query.prepare("insert into Bikes(frame_nr, model, type, height, weight, shifters, is_electric, price_per_day)\
                values (:frameNr, :Model, :Type, :Height, :Weight, :Shifters, :IsElectric, :PricePerDay )");


    query.bindValue(":frameNr", newBike.getFrameNr());
    query.bindValue(":Model", newBike.getModel());
    query.bindValue(":Type", newBike.getType());
    query.bindValue(":Height", newBike.getHeight());
    query.bindValue(":Weight", newBike.getWeight());
    query.bindValue(":Shifters", newBike.getShifters());
    query.bindValue(":IsElectric", newBike.getIsElectric());
    query.bindValue(":PricePerDay", newBike.getPricePerDay());


    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        CurrDB.close();
    }

    CurrDB.close();



}

void BikeController::UpdateBike(const Bike newBike){



    \

    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");

    database.setDatabaseName("D:/database/Bike-Rental-DB.db");

    QSqlDatabase CurrDB = database;

    if (!CurrDB .isOpen() && !CurrDB .open()) {
        qWarning() << "Cannot open database:" << CurrDB .lastError().text();
    }

    QSqlQuery query(CurrDB );

    //add bike here
    query.prepare("UPDATE Bikes  SET model = :Model , type = :Type , height = :Height, weight =:Weight , shifters = :Shifters , is_electric =  :IsElectric , price_per_day =:PricePerDay  where frame_nr = :FrameNr");




   query.bindValue(":FrameNr", newBike.getFrameNr());
    query.bindValue(":Model", newBike.getModel());
    query.bindValue(":Type", newBike.getType());
    query.bindValue(":Height", newBike.getHeight());
    query.bindValue(":Weight", newBike.getWeight());
    query.bindValue(":Shifters", newBike.getShifters());
    query.bindValue(":IsElectric", newBike.getIsElectric());
    query.bindValue(":PricePerDay", newBike.getPricePerDay());


    if (!query.exec()) {
        qWarning() << "Query execution error:" << query.lastError().text();
        CurrDB.close();
    }

    CurrDB.close();



}





