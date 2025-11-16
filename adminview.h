#ifndef ADMINVIEW_H
#define ADMINVIEW_H

#include <QDialog>
#include "bikecontroller.h"
#include "bikeeditwindow.h"

namespace Ui {
class AdminView;
}

class AdminView : public QDialog {
    Q_OBJECT

public:
    explicit AdminView(QWidget *parent = nullptr);

    ~AdminView();

private slots:



    void on_addBikeBtn_clicked();

    void RefreshBikeList();

private:
    BikeController* bikeController;
    Ui::AdminView *ui;

    BikeEditWindow* bikeEditWindow;

    void DisplayAllBikes();
};

#endif // ADMINVIEW_H
