#include "customerauthwindow.h"
#include "ui_customerauthwindow.h"

CustomerAuthWindow::CustomerAuthWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::CustomerAuthWindow)
{
    ui->setupUi(this);
}

CustomerAuthWindow::~CustomerAuthWindow()
{
    delete ui;
}
