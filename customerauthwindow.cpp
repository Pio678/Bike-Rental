#include "customerauthwindow.h"
#include "ui_customerauthwindow.h"

customerAuthWindow::customerAuthWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::customerAuthWindow)
{
    ui->setupUi(this);
}

customerAuthWindow::~customerAuthWindow()
{
    delete ui;
}


void customerAuthWindow::setLoginMode()
{
    this->AuthMode="login";

    ui->AuthHeader->setText("Zaloguj się");

    ui->confirmPassLabel->hide();

    ui->confirmPassInput->hide();

    ui->AuthButton->setText("Zaloguj się");

    this->clearInputs();

    this->clearErrors();
}


void customerAuthWindow::setRegisterMode(){

    this->AuthMode="register";

    ui->AuthHeader->setText("Utwórz konto");

    ui->confirmPassLabel->show();

    ui->confirmPassInput->show();

    ui->AuthButton->setText("Utwórz konto");

    this->clearInputs();

    this->clearErrors();
}


void customerAuthWindow::login(){
    //To Do
    QString username = ui->usernameInput->text();

    QString password = ui->passwordInput->text();

    QString usernameErr = ui->usernameError->text();

    QString passwordErr = ui->passwordError->text();

    if((usernameErr=="")&&(passwordErr=="")){

        Customer customerDB = this->customerController->getCustomerByUsername(username);

        if((username==customerDB.getUsername())&&(password==customerDB.getPassword())){

            emit userLoggedIn(customerDB);


        this->close();
        }
        else
            ui->passwordError->setText("Nazwa użytkownika albo hasło nieprawidłowe");



    }

}

void customerAuthWindow::registerUser(){

    QString username = ui->usernameInput->text();

    QString password = ui->passwordInput->text();

    QString confirmPassword = ui->confirmPassInput->text();

    //errors

    QString usernameErr = ui->usernameError->text();

    QString passwordErr = ui->passwordError->text();

    if((usernameErr=="")&&(passwordErr=="")){

        Customer* newCustomer = new Customer(username, password);

        this->customerController->createCustomer(*newCustomer);

        this->close();
    }

}



void customerAuthWindow::on_AuthButton_clicked()
{

    this->validateUsername();
    this->ValidatePassword();



    if(this->AuthMode=="login"){

        this->login();
    }
    else if(this->AuthMode=="register"){

        this->registerUser();

    }

}


void customerAuthWindow::on_usernameInput_textChanged(const QString &arg1)
{

    this->validateUsername();

}


void customerAuthWindow::on_passwordInput_textChanged(const QString &arg1)
{

    this->ValidatePassword();
}


void customerAuthWindow::on_confirmPassInput_textChanged(const QString &arg1)
{
  this->ValidatePassword();

}


void customerAuthWindow::clearInputs(){
    ui->usernameInput->setText("");

    ui->passwordInput->setText("");

    ui->confirmPassInput->setText("");
};

void customerAuthWindow::clearErrors(){
    ui->usernameError->setText("");

    ui->passwordError->setText("");



};


void customerAuthWindow::validateUsername(){
    QString usernameInput = ui->usernameInput->text();

    ui->usernameError->setText("");

    if (usernameInput==""){
        ui->usernameError->setText("nazwa użytkownika wymagana");
    }

    else if(this->AuthMode=="register"){

        Customer testCustomer = customerController->getCustomerByUsername(usernameInput);

        if(usernameInput == testCustomer.getUsername()){
            ui->usernameError->setText("użytkownik o tej nazwie już istnieje");
        }

    }
}

void customerAuthWindow::ValidatePassword(){
    QString password = ui->passwordInput->text();
    QString confirmPassword=  ui->confirmPassInput->text();

    ui->passwordError->setText("");

    if(password==""){
        ui->passwordError->setText("hasło wymagane");
    }
    if(password!=confirmPassword&& AuthMode=="register"){

        ui->passwordError->setText("hasła muszą być takie same");

    }
}


