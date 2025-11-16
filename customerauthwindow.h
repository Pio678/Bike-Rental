#ifndef CUSTOMERAUTHWINDOW_H
#define CUSTOMERAUTHWINDOW_H

#include <QDialog>

namespace Ui {
class CustomerAuthWindow;
}

class CustomerAuthWindow : public QDialog
{
    Q_OBJECT

public:
    explicit CustomerAuthWindow(QWidget *parent = nullptr);
    ~CustomerAuthWindow();

private:
    Ui::CustomerAuthWindow *ui;
};

#endif // CUSTOMERAUTHWINDOW_H
