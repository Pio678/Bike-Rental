#ifndef CUSTOMER_H
#define CUSTOMER_H

#import <QString>

#include <QMetaType>

class Customer
{
public:
    Customer();

    Customer(QString newUsername, QString newPassword);

    void setUsername(QString newUsermane);

    QString getUsername();

    void setPassword(QString newPassword);

    QString getPassword();


private:

    QString usermane;

    QString password;


};
Q_DECLARE_METATYPE(Customer)

#endif // CUSTOMER_H
