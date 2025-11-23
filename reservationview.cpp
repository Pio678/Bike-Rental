#include <QTextCharFormat>
#include "reservationview.h"
#include "ui_reservationview.h"


reservationView::reservationView(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::reservationView)
    ,reservController(new reservationController())
{

    ui->setupUi(this);

    //ustawienie kolorów dla legendy kalendarza
    ui->availibleMap->setStyleSheet("background-color: rgb(0,255,0);");
     ui->notAvailibleMap->setStyleSheet("background-color: rgb(255,0,0);");
      ui->reservedMap->setStyleSheet("background-color: rgb(0,0,255);");


    // dostępne do rezerwacji
     availible.setBackground(Qt::green);
     availible.setForeground(Qt::black);

    //niedostępne do rezerwacji
     notAvailible.setBackground(Qt::red);
     notAvailible.setForeground(Qt::black);

    //zarezerwowane przez obecnego usera
    reserved.setBackground(Qt::blue);
     reserved.setForeground(Qt::black);
     reserved.setFontWeight(QFont::Bold);


     QDate today =  QDate::currentDate();

     QDate todayNextMonth = today.addMonths(1);

     ui->reservationCalendar->setMinimumDate(today);
     ui->reservationCalendar->setMaximumDate(todayNextMonth );


    this->DisplayReservations();


}

reservationView::~reservationView()
{
    delete ui;


}

void reservationView::on_reservationCalendar_currentPageChanged(int year, int month)
{

}


void reservationView::on_reservationCalendar_selectionChanged()
{


    QDate selectedDate = ui->reservationCalendar->selectedDate();

    QTextCharFormat currCellFormat = ui->reservationCalendar->dateTextFormat(selectedDate);

    QString selectedDateStr = (ui->reservationCalendar->selectedDate()).toString("yyyy-MM-dd");

    QString username = this->customer.getUsername();
    QString frameNr = this->bike.getFrameNr();


    // sprawdzamy czy obecna komórka ma status niesotstępny
    if (currCellFormat == this->notAvailible){

         this->setSelectCellColor("rgb(255,0,0)");

    }
    // sprawdzamy czy ma status dostępny
    else if(currCellFormat == this->availible){

         ui->reservationCalendar->setDateTextFormat(selectedDate,this->reserved);

         this->setSelectCellColor("rgb(0,0,255)");



        int i=0;

        bool isNewReservation = true;

        while (i < deleteReservationList.count()){
            if(deleteReservationList[i].getDate() == selectedDateStr){

                deleteReservationList.removeAt(i);
                isNewReservation=false;
            }
            i++;
        }

        if(isNewReservation==true){
            QString id = QUuid::createUuid().toString() ;

            int price = this->bike.getPricePerDay();

            Reservation newReservation(id,username, frameNr,selectedDateStr,price , false );

            this->addReservationList.append(newReservation);

        }

    }
    //sprawdzamy czy obecna komórka ma status zarezerwowany
    else if(currCellFormat == this->reserved){

        ui->reservationCalendar->setDateTextFormat(selectedDate,this->availible);

         this->setSelectCellColor("rgb(0,255,0)");


        int i=0;

        bool isNewReservation = false;

        while (i < addReservationList.count()){
            if(addReservationList[i].getDate() == selectedDateStr){

                    addReservationList.removeAt(i);
                    isNewReservation=true;
                     }
            i++;
        }

        if(isNewReservation==false){
            QString id = QUuid::createUuid().toString() ;

            Reservation removeReservation(id,username, frameNr,selectedDateStr,0,false );

            this->deleteReservationList.append(removeReservation);

        }


    }



}



void reservationView::setCustomer(Customer newCustomer){
    this->customer= newCustomer;
}

void reservationView::setBike(Bike newBike){
    this->bike = newBike;

    ui->bikeModel->setText(newBike.getModel());
    ui->bikeType->setText(newBike.getType());
    ui->bikeHeight->setText(QString::number(newBike.getHeight())+" \"");
    ui->bikePricePerDay->setText(QString::number(newBike.getPricePerDay())+" zł");
}



void reservationView::DisplayReservations()
{

    QDate today  =  QDate::currentDate();

    QDate todayNextMonth  =  QDate::currentDate().addMonths(1);

    QString frameNr = bike.getFrameNr();

    QList<Reservation> DBReservationList = this->reservController->getReservationByBike(frameNr);


    for(QDate i = today ;i<=todayNextMonth; i=i.addDays(1)){

       ui->reservationCalendar->setDateTextFormat(i,availible);

    }

    int reservListSize = DBReservationList.size();


    for(int i=0; i<reservListSize;i++){

        Reservation currReservation = DBReservationList[i];

        QString dateStr = currReservation.getDate();

        QDate reservationDate = QDate::fromString(dateStr, "yyyy-MM-dd");

        QString reservationUsername = currReservation.getUsername();

        if(reservationUsername == this->customer.getUsername()){


             ui->reservationCalendar->setDateTextFormat(reservationDate,this->reserved);
        }
        else {
            ui->reservationCalendar->setDateTextFormat(reservationDate,this->notAvailible);
        }

    }


}

void reservationView::on_AuthButton_clicked()
{

}



void  reservationView::resetWindow(){
    this->addReservationList.clear();
    this->addReservationList=QList<Reservation>();

    this->deleteReservationList.clear();
    this->deleteReservationList=QList<Reservation>();

};

void reservationView::on_ConfirmBtn_clicked()
{
    int addResListSize = addReservationList.size();

    for(int i=0; i< addResListSize;i++){

        Reservation currReserv = addReservationList[i];
        this->reservController->createReservation(currReserv);
    }


    int delResListSize = this->deleteReservationList.size();

    for(int i=0; i< delResListSize;i++){

        Reservation currReserv = deleteReservationList[i];
        this->reservController->removeReservation(currReserv);
    }


    this->hide();


}


void reservationView::setSelectCellColor(QString colorStr){

    QString backgroudStr  =QString("background-color: ") + colorStr;

    ui->reservationCalendar->setStyleSheet(
        "QCalendarWidget QAbstractItemView {"

        "    selection-background-color: "+colorStr +";"
        "    color: black;"
        "    selection-color: black;"
        "}"
        );
}

