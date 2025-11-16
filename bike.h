#ifndef BIKE_H
#define BIKE_H

#include <QString>

class Bike
{
public:

    //bike constructors
    Bike();

    Bike(
        QString newFrameNr,
        QString newModel,
        QString newType,
        unsigned int newHeight,
        float newWeight,
        bool newIsElectric,
        QString newShifters,
        unsigned int newPricePerDay);

    ~Bike();


    //getters and setters

    QString getFrameNr() const;

    void setFrameNr( QString newFrameNr);


    QString getModel() const;

    void setModel( QString newModel);


    QString getType() const;

    void setType( QString newType);


    unsigned int getHeight() const;

    void setHeight(unsigned int newHeight);


    float getWeight() const;

    void setWeight(float newWeight);


    bool getIsElectric() const;

    void setIsElectric(bool newIsElectric);


    QString getShifters() const;

    void setShifters( QString newShifters);


    unsigned int getPricePerDay() const;

    void setPricePerDay( unsigned int newPricePerDay);

private :

    QString frameNr;

    QString model;

    QString type;

    unsigned int height;

    float weight;

    bool isElectric;

    QString shifters;

    unsigned int pricePerDay;

};

#endif // BIKE_H
