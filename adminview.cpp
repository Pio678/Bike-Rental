#include "adminview.h"
#include "ui_adminview.h"

AdminView::AdminView(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AdminView)
    , bikeController(new BikeController)
    ,bikeEditWindow( new BikeEditWindow(this))

{
    ui->setupUi(this);

    QObject::connect(bikeEditWindow, &BikeEditWindow::bikeSaved, this, &AdminView::RefreshBikeList);

    this->DisplayAllBikes();
}

AdminView::~AdminView()
{
    delete bikeController;
    delete ui;

}


void AdminView::DisplayAllBikes(){

    QList<Bike> bikeList =  this->bikeController->getAllBikes();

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


        QPushButton *removeBtn = new QPushButton("Usuń");

            bikesTable->cellWidget(row ,7);
            ui->bikeTable->setCellWidget(row, 7, removeBtn);

         QObject::connect(removeBtn, &QPushButton::clicked, [=]() {

                bikeController->DeleteBikeByFrameNr(currBikeFrameNr);
                this->DisplayAllBikes();

             });

        QPushButton *editBtn = new QPushButton("Edytuj");

            bikesTable->cellWidget(row ,8);
            ui->bikeTable->setCellWidget(row, 8, editBtn);

        QObject::connect(editBtn, &QPushButton::clicked, [=]() {

                this->bikeEditWindow->setCurrBike(currBike);

                this->bikeEditWindow->setWindowHeader("Edytuj rower");


                if(!bikeEditWindow->isVisible())
                {
                    bikeEditWindow->show();
                }
            });

      }
}



void AdminView::on_addBikeBtn_clicked()
{

    Bike* newBike = new Bike();



    this->bikeEditWindow->setWindowHeader("Nowy Rower");
    this->bikeEditWindow->setCurrBike(*newBike);



    if(!bikeEditWindow->isVisible())
    {
        bikeEditWindow->show();
    }


}


void AdminView::RefreshBikeList() {
    this->DisplayAllBikes();
}
