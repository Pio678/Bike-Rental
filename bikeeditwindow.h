#ifndef BIKEEDITWINDOW_H
#define BIKEEDITWINDOW_H

#include <QDialog>
#include "bike.h"
#include "bikecontroller.h"

namespace Ui {
class BikeEditWindow;
}

class BikeEditWindow : public QDialog
{
    Q_OBJECT

public:
    explicit BikeEditWindow(QWidget *parent = nullptr );

    ~BikeEditWindow();

    void setCurrBike(Bike newCurrBike);

    void setWindowHeader(QString newHeader);

    void fillInputFields(Bike fillBike);

signals: void bikeSaved();

private slots:

    void clearAllInputs();

    void clearAllErrors();



    void on_frameNrInput_textChanged(const QString &arg1);

    void on_heightInput_textChanged(const QString &arg1);

    void on_weightInput_textChanged(const QString &arg1);

    void on_pricePerDayInput_textChanged(const QString &arg1);

    void on_SaveBikeButton_clicked();

private:
    Ui::BikeEditWindow *ui;
    BikeController bikeController;

    Bike currBike;
    QString WindowHeader;
};

#endif // BIKEEDITWINDOW_H
