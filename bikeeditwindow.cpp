#include "bikeeditwindow.h"
#include "ui_bikeeditwindow.h"

BikeEditWindow::BikeEditWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::BikeEditWindow)
{
    ui->setupUi(this);

}

BikeEditWindow::~BikeEditWindow()
{
    delete ui;
}


void BikeEditWindow::clearAllInputs(){

    ui->frameNrInput->setText("");
    ui->modelInput->setText("");
    ui->heightInput->setText("");
    ui->weightInput->setText("");
    ui->shiftersInput->setText("");
    ui->pricePerDayInput->setText("");
}


void BikeEditWindow::clearAllErrors(){
    ui->frameNrError->setText("");
    ui->heighError->setText("");
    ui->weightError->setText("");
    ui->pricePerDayError->setText("");
}




void BikeEditWindow::on_frameNrInput_textChanged(const QString &arg1)
{

    QString frameNr = ui->frameNrInput->text();


    if(frameNr.isEmpty())
    {
        ui->frameNrError->setText("Numer ramy wymagany");

    }
    else{

        Bike testBike = this->bikeController.getBikeByFrameNr(frameNr);


        qWarning()<< testBike.getFrameNr();


        if(testBike.getFrameNr()==frameNr && !(this->WindowHeader=="Edytuj rower" )) {
            // bike with this frame nr exists
            ui->frameNrError->setText("rower z tym numerem ramy istnieje");
        }
        else {
            //no bike with this frame nr
            ui->frameNrError->setText("");
        }



    }
}


void BikeEditWindow::on_heightInput_textChanged(const QString &arg1)
{   QString height  = ui->heightInput->text();

    if(!height.toUInt() ){

        ui->heighError->setText("musi być dodatnią liczbą całkowitą");
    }
    else{
        ui->heighError->setText("");
    }


}


void BikeEditWindow::on_weightInput_textChanged(const QString &arg1)
{    QString weight  = ui->weightInput->text();

    if(!weight.toFloat() ){

        ui->weightError->setText("musi być liczbą");
    }
    else{
        ui->weightError->setText("");
    }

}


void BikeEditWindow::on_pricePerDayInput_textChanged(const QString &arg1)
{
    QString pricePerDay  = ui->pricePerDayInput->text();

    if(!pricePerDay.toUInt() ){

        ui->pricePerDayError->setText("musi być dodatnią liczbą całkowitą");
    }
    else{
        ui->pricePerDayError->setText("");
    }

}


//Save button

void BikeEditWindow::on_SaveBikeButton_clicked()

{
    this->on_frameNrInput_textChanged("");
    this->on_heightInput_textChanged("");
    this->on_pricePerDayInput_textChanged("");
    this->on_weightInput_textChanged("");

    if((ui->heighError->text()=="")&&(ui->frameNrError->text()=="")&&(ui->weightError->text()=="")&&(ui->pricePerDayError->text()=="")){

        QString frameNr = ui->frameNrInput->text();

        QString model = ui->modelInput->text();

        QString type =  ui->typeCombo->currentText();

        unsigned int height = ui->heightInput->text().toUInt();

        float weight = ui->weightInput->text().toFloat();

        bool isElectric;

        QString isElectricInputText = ui->isElectricCombo->currentText();

        if(isElectricInputText=="posiada"){
            isElectric=true;
        }else {
            isElectric=false;
        }


        QString shifters = ui->shiftersInput->text();

        unsigned int pricePerDay = ui->pricePerDayInput->text().toUInt();


        Bike* newBike = new Bike(frameNr, model, type ,height, weight,isElectric, shifters, pricePerDay);



        if(this->WindowHeader=="Nowy Rower"){
            bikeController.AddBike(*newBike);
        }
        else if(this->WindowHeader=="Edytuj rower"){
            bikeController.UpdateBike(*newBike);
        }


        // clear all inputs
        this->clearAllInputs();

        this->clearAllErrors();

        emit bikeSaved();

        this->close();

    }


}

// set current bike
void  BikeEditWindow::setCurrBike(Bike newCurrBike){
    this->currBike=newCurrBike;

    fillInputFields(newCurrBike);

//    qWarning() << newCurrBike.getFrameNr()<< (newCurrBike.getFrameNr()=="");


    if(newCurrBike.getFrameNr()==""){
         ui->frameNrInput->setEnabled(true);
        this->clearAllInputs();
        this->clearAllErrors();

    }else {
        ui->frameNrInput->setEnabled(false);
    }
}


//set window header
void BikeEditWindow::setWindowHeader(QString newHeader){

    this->WindowHeader=newHeader;

    ui->BikeFormHeader->setText(newHeader);


}

//fill inputFields
void BikeEditWindow::fillInputFields(Bike fillBike){

    ui->frameNrInput->setText(fillBike.getFrameNr());

    ui->modelInput->setText(fillBike.getModel());

    ui->typeCombo->setCurrentText(fillBike.getType());

    ui->heightInput->setText(QString::number(fillBike.getHeight()));

    ui->weightInput->setText(QString::number(fillBike.getWeight()));


    bool isElectric = fillBike.getIsElectric();

    QString isElectricText;

    if(isElectric){
        isElectricText="posiada";
    }
    else isElectricText="nieposiada";

    ui->isElectricCombo->setCurrentText(isElectricText);


    ui->shiftersInput->setText(fillBike.getShifters());

    ui->pricePerDayInput->setText(QString::number(fillBike.getPricePerDay()));



}
