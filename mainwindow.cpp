#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , adminViewWindow(new AdminView(this))
    ,customerViewWindow(new customerView(this))
{


    ui->setupUi(this);

}

MainWindow::~MainWindow()
{
    delete ui;

}

void MainWindow::on_AdminViewBtn_clicked()
{



       if((!adminViewWindow->isVisible())&&(!customerViewWindow->isVisible()) )
      {

        adminViewWindow->show();
      }


}

void MainWindow::on_CustomerViewBtn_clicked()
{

     if((!adminViewWindow->isVisible())&&(!customerViewWindow->isVisible()) )
      {
        customerViewWindow->show();
 }


}

