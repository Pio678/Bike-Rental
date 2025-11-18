#ifndef CUSTOMERAUTHWINDOW_H
#define CUSTOMERAUTHWINDOW_H

#include <QDialog>
#include "customercontroller.h"

namespace Ui {
class customerAuthWindow;
}

class customerAuthWindow : public QDialog
{
    Q_OBJECT



public:
    explicit customerAuthWindow(QWidget *parent = nullptr);
    ~customerAuthWindow();

    CustomerController *customerController;

    void setLoginMode();

    void setRegisterMode();

    void login();

    void registerUser();

    void clearInputs();

    void clearErrors();

    void validateUsername();

    void ValidatePassword();



    QString AuthMode;

signals: void userLoggedIn(Customer loggedCustomer);


private slots:
    void on_AuthButton_clicked();


    void on_usernameInput_textChanged(const QString &arg1);

    void on_passwordInput_textChanged(const QString &arg1);

    void on_confirmPassInput_textChanged(const QString &arg1);

private:
    Ui::customerAuthWindow *ui;


};

#endif // CUSTOMERAUTHWINDOW_H
