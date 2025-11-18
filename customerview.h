#ifndef CUSTOMERVIEW_H
#define CUSTOMERVIEW_H

#include <QDialog>

#include "customerauthwindow.h"

#include "customer.h"

#include "bikecontroller.h"


namespace Ui {
class customerView;
}

class customerView : public QDialog
{
    Q_OBJECT

public:
    explicit customerView(QWidget *parent = nullptr);
    ~customerView();

    void DisplayAllBikes();


private slots:



    void on_LogInBtn_clicked();

    void on_registerBtn_clicked();

     void SetLoggedCustomer(Customer newCustomer);

    void on_LogOutBtn_clicked();


private:
    Ui::customerView *ui;

   customerAuthWindow* authWindow;

    Customer LoggedCustomer;

   BikeController bikeController;

};

#endif // CUSTOMERVIEW_H
