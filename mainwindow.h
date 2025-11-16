#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include  "adminview.h"
#include "customerview.h"

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
     // bool isAdminViewOpen = false;

    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();


private slots:

    void on_AdminViewBtn_clicked();

    void on_CustomerViewBtn_clicked();

private:

    Ui::MainWindow *ui;


    AdminView* adminViewWindow;


    customerView* customerViewWindow;


};
#endif // MAINWINDOW_H
