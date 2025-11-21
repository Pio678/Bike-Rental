#ifndef RESERVATIONVIEW_H
#define RESERVATIONVIEW_H

#include <QDialog>
#include <QTextCharFormat>
#include "reservationview.h"
#include "reservationcontroller.h"
#include "customer.h"
#include "bike.h"
#include <QDebug>

namespace Ui {
class reservationView;
}

class reservationView : public QDialog
{
    Q_OBJECT

public:
    explicit reservationView(QWidget *parent = nullptr);
    ~reservationView();

    void setCustomer(Customer newCustomer);

    void setBike(Bike newBike);

    void DisplayReservations();

    void resetWindow();

   // void (int year,int month)

private slots:
    void on_reservationCalendar_currentPageChanged(int year, int month);

    void on_reservationCalendar_selectionChanged();

    void on_AuthButton_clicked();

    void on_ConfirmBtn_clicked();

    void setSelectCellColor(QString colorStr);

private:
    Ui::reservationView *ui;

    Customer customer;

    Bike bike;

    reservationController* reservController;

    //lista rezerwacji do dodania
    QList<Reservation> addReservationList;

    //lista rezerwacji do usunięcia
     QList<Reservation> deleteReservationList;



    //dzień zarezerwowany przez użytkownika
    QTextCharFormat reserved;

    //dzień dostępny
    QTextCharFormat availible;

     //dzień niedostępny
    QTextCharFormat notAvailible;






};

#endif // RESERVATIONVIEW_H
