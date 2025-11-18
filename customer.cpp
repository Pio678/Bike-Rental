#include "customer.h"

Customer::Customer() {

}

Customer::Customer(QString newUsername, QString newPassword) :usermane(newUsername),
                                                              password(newPassword){}

void Customer::setUsername(QString newUsermane){
    this->usermane=newUsermane;
}

QString Customer::getUsername(){
    return this->usermane;
}

void Customer::setPassword(QString newPassword){
    this->password=newPassword;
}

QString Customer::getPassword(){
    return this->password;
}
