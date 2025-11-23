#include "customerview.h"
#include "ui_customerview.h"

customerView::customerView(QWidget *parent)
    : QDialog(parent),
    ui(new Ui::customerView),
    authWindow(new customerAuthWindow(this)),
    reservationWindow(new reservationView(this))
{
    ui->setupUi(this);

    //wyłącza możliwość edycji dla komórek tabeli
    ui->bikeTable->setEditTriggers(QAbstractItemView::NoEditTriggers);

     QObject::connect(authWindow, &customerAuthWindow::userLoggedIn,this, &customerView::SetLoggedCustomer);

    ui->LogOutBtn->move(40, 80);
    ui->LogOutBtn->hide();

    DisplayAllBikes();
}

customerView::~customerView()
{

    delete ui;
}






void customerView::SetLoggedCustomer(Customer newCustomer){

   if(newCustomer.getUsername()==""){
        ui->usernameLabel->setText("niezalogowany");
       this->LoggedCustomer = *(new Customer());

        ui->LogOutBtn->hide();

        ui->LogInBtn->show();
        ui->registerBtn->show();

        ui->bikeTable->setEnabled(false);

    }
   else {
       ui->usernameLabel->setText(newCustomer.getUsername());
        this->LoggedCustomer= newCustomer;

       ui->LogOutBtn->show();

       ui->LogInBtn->hide();
       ui->registerBtn->hide();

        ui->bikeTable->setEnabled(true);
    }


}

void customerView::on_LogOutBtn_clicked()
{
    Customer* emptyCustomer = new Customer();
    this->authWindow->userLoggedIn(*emptyCustomer);
}


void customerView::on_LogInBtn_clicked()
{


    if(!authWindow->isVisible()){

        this->authWindow->setLoginMode();
        this->authWindow->show();
    }

}

void  customerView::DisplayAllBikes(){

    QList<Bike> bikeList =  this->bikeController.getAllBikes();

    QTableWidget* bikesTable = ui->bikeTable;


    bikesTable->setRowCount(bikeList.size());


    for(int row =0; row < bikeList.size();row++){

        const Bike& currBike = bikeList.at(row);


        QString currBikeFrameNr =currBike.getFrameNr();

        //bikesTable->setItem(row,0,new QTableWidgetItem(currBike.getFrameNr()));
        bikesTable->setItem(row,0,new QTableWidgetItem(currBike.getModel()));
        bikesTable->setItem(row,1,new QTableWidgetItem(currBike.getType()));
        bikesTable->setItem(row,2,new QTableWidgetItem(QString::number(currBike.getHeight())));
        bikesTable->setItem(row,3,new QTableWidgetItem(QString::number(currBike.getWeight())));
        bikesTable->setItem(row,4,new QTableWidgetItem(currBike.getIsElectric() ? QString("tak") :  QString("nie")));
        bikesTable->setItem(row,5,new QTableWidgetItem(currBike.getShifters()));
        bikesTable->setItem(row,6,new QTableWidgetItem(QString::number(currBike.getPricePerDay())));


     //   QList<Reservation> UserBikeResList = this->resController.getResBikeUser(currBike.getFrameNr(), ui->usernameLabel->text());




        // if(UserBikeResList.size()>0){

        //      qWarning() << "heheheh";
        //     int fullPriceToPay=0;

        //     UserBikeResList.size();

        //     for(int i=0; i< UserBikeResList.size(); i++){

        //         if(UserBikeResList[i].getIsPaid()==false){
        //             fullPriceToPay+=UserBikeResList[i].getPrice();
        //         }
        //     }

        //     QLabel* fullPriceLabel = new QLabel( QString::number(fullPriceToPay) + "zł");
        //     bikesTable->cellWidget(row ,9);
        //     ui->bikeTable->setCellWidget(row, 8, fullPriceLabel);

        //     qWarning() << QString::number(fullPriceToPay);

        // }

        bikesTable->cellWidget(row ,7);

        QPushButton *removeBtn = new QPushButton("Zarezerwuj");

        bikesTable->cellWidget(row ,7);
        ui->bikeTable->setCellWidget(row, 7, removeBtn);

        QObject::connect(removeBtn, &QPushButton::clicked, [=]() {

            this->reservationWindow->resetWindow();

            this->reservationWindow->setBike(currBike);
            this->reservationWindow->setCustomer(this->LoggedCustomer);

            this->reservationWindow->DisplayReservations();
            this->reservationWindow->show();

        });



    }
}


void customerView::on_registerBtn_clicked()
{
    if(!authWindow->isVisible()){

        this->authWindow->setRegisterMode();
        this->authWindow->show();
    }
}




