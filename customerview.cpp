#include "customerview.h"
#include "ui_customerview.h"

customerView::customerView(QWidget *parent)
    : QDialog(parent),
    ui(new Ui::customerView)
{
    ui->setupUi(this);
}

customerView::~customerView()
{

    delete ui;
}

void customerView::on_LogInButton_clicked()
{

}

