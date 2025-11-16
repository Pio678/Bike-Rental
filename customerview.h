#ifndef CUSTOMERVIEW_H
#define CUSTOMERVIEW_H

#include <QDialog>

//#include "customerauthwindow.h"

namespace Ui {
class customerView;
}

class customerView : public QDialog
{
    Q_OBJECT

public:
    explicit customerView(QWidget *parent = nullptr);
    ~customerView();

private slots:
    void on_LogInButton_clicked();

private:
    Ui::customerView *ui;

   // CustomerAuthWindow authWindow;
};

#endif // CUSTOMERVIEW_H
