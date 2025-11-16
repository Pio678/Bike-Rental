#include "bike.h"

Bike::Bike():
    frameNr(""),
    model(""),
    type(""),
    height(0),
    weight(0),
    isElectric(false),
    shifters(""),
    pricePerDay(0)
{}


Bike::Bike(
        QString newFrameNr,
        QString newModel,
        QString newType,
        unsigned int newHeight,
        float newWeight,
        bool newIsElectric,
        QString newShifters,
        unsigned int newPricePerDay) :
    frameNr(newFrameNr),
    model(newModel),
    type(newType),
    height(newHeight),
    weight(newWeight),
    isElectric(newIsElectric),
    shifters(newShifters),
    pricePerDay(newPricePerDay)
{}

    Bike::~Bike()= default;

QString Bike::getFrameNr() const{
    return this->frameNr;
    }

void Bike::setFrameNr( QString newFrameNr){
    this->frameNr=newFrameNr;
}

QString Bike::getModel() const{
    return this->model;
}

void Bike::setModel( QString newModel){
    this->model=newModel;
}

QString Bike::getType() const{
    return this->type;
}

void Bike::setType( QString newType){
    this->type=newType;
}

unsigned int Bike::getHeight() const{
    return this->height;
}

void Bike::setHeight(unsigned int newHeight){
    this->height=newHeight;
}

float Bike::getWeight() const{
    return this->weight;
}

void Bike::setWeight(float newWeight){
    this->weight=newWeight;
}

bool Bike::getIsElectric() const{
    return this->isElectric;
}

void Bike::setIsElectric(bool newIsElectric){
    this->isElectric = newIsElectric;
}


QString Bike::getShifters() const{
    return this->shifters;
}

void Bike::setShifters( QString newShifters){
    this->shifters=newShifters;
}

unsigned int Bike::getPricePerDay() const{
    return this->pricePerDay;
}

void Bike::setPricePerDay( unsigned int newPricePerDay){
    this->pricePerDay=newPricePerDay;
}

