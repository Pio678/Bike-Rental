#include "reservation.h"

Reservation::Reservation() {}

Reservation::Reservation(QString newId,
            QString newUsername,
            QString newFrameNr,
            QString newDate,
            int newPrice,
            bool newIsPaid):
    id(newId),
    username(newUsername),
    frameNr(newFrameNr),
    Date(newDate),
    price(newPrice),
    isPaid(newIsPaid)

{}


// void Reservation::setCustomer(Customer newCustomer){
//     this->customer=newCustomer;
// };

// Customer Reservation::getCustomer(){
//     return this->customer;
// };

// void Reservation::setBike(Bike newBike){
//     this->bike= newBike;
// };

// Bike Reservation::getBike(){
//     return this->bike;
// };

void Reservation::setUsername(QString newUsername){
    this->username=newUsername;
}

QString Reservation::getUsername(){
    return this->username;
}

void Reservation::setFrameNr(QString newFrameNr){
    this->frameNr=newFrameNr;
}

QString Reservation::getFrameNr(){
   return  this->frameNr;
}

void Reservation::setDate(QString newDate){
    this->Date= newDate;
}

QString Reservation::getDate(){
    return this->Date;

}



// void Reservation::setFullPrice(int newFullPrice){
//     this->fullPrice= newFullPrice;
// }

// int Reservation::getFullPrice(){

//     return this->fullPrice;
// }

void Reservation::setPrice(int newPrice){
    this->price= newPrice;

}

int Reservation::getPrice()
{
    return this->price;
}

void Reservation::setIsPaid(bool newIsPaid)
{
    this->isPaid=newIsPaid;
}

bool Reservation::getIsPaid(){
    return this->isPaid;
}
