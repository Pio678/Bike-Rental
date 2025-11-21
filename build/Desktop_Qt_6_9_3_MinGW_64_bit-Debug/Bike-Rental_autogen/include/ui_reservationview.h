/********************************************************************************
** Form generated from reading UI file 'reservationview.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RESERVATIONVIEW_H
#define UI_RESERVATIONVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_reservationView
{
public:
    QLabel *BikeFormHeader;
    QCalendarWidget *reservationCalendar;
    QPushButton *ConfirmBtn;
    QLabel *availibleMap;
    QLabel *label_2;
    QLabel *notAvailibleMap;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *reservedMap;
    QLabel *label_5;
    QLabel *bikeModel;
    QLabel *label_7;
    QLabel *bikeType;
    QLabel *label_9;
    QLabel *label;
    QLabel *bikePricePerDay;
    QLabel *bikeHeight;

    void setupUi(QDialog *reservationView)
    {
        if (reservationView->objectName().isEmpty())
            reservationView->setObjectName("reservationView");
        reservationView->resize(640, 702);
        BikeFormHeader = new QLabel(reservationView);
        BikeFormHeader->setObjectName("BikeFormHeader");
        BikeFormHeader->setGeometry(QRect(0, 30, 631, 71));
        QFont font;
        font.setPointSize(26);
        BikeFormHeader->setFont(font);
        BikeFormHeader->setAlignment(Qt::AlignmentFlag::AlignCenter);
        reservationCalendar = new QCalendarWidget(reservationView);
        reservationCalendar->setObjectName("reservationCalendar");
        reservationCalendar->setEnabled(true);
        reservationCalendar->setGeometry(QRect(120, 260, 421, 231));
        reservationCalendar->setHorizontalHeaderFormat(QCalendarWidget::HorizontalHeaderFormat::NoHorizontalHeader);
        reservationCalendar->setVerticalHeaderFormat(QCalendarWidget::VerticalHeaderFormat::NoVerticalHeader);
        ConfirmBtn = new QPushButton(reservationView);
        ConfirmBtn->setObjectName("ConfirmBtn");
        ConfirmBtn->setGeometry(QRect(210, 620, 200, 40));
        QFont font1;
        font1.setPointSize(12);
        ConfirmBtn->setFont(font1);
        availibleMap = new QLabel(reservationView);
        availibleMap->setObjectName("availibleMap");
        availibleMap->setGeometry(QRect(140, 510, 21, 20));
        availibleMap->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(reservationView);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(180, 510, 181, 20));
        notAvailibleMap = new QLabel(reservationView);
        notAvailibleMap->setObjectName("notAvailibleMap");
        notAvailibleMap->setGeometry(QRect(140, 540, 21, 20));
        notAvailibleMap->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_3 = new QLabel(reservationView);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(180, 540, 181, 20));
        label_4 = new QLabel(reservationView);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(180, 570, 181, 20));
        reservedMap = new QLabel(reservationView);
        reservedMap->setObjectName("reservedMap");
        reservedMap->setGeometry(QRect(140, 570, 21, 20));
        reservedMap->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_5 = new QLabel(reservationView);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(130, 120, 101, 20));
        bikeModel = new QLabel(reservationView);
        bikeModel->setObjectName("bikeModel");
        bikeModel->setGeometry(QRect(250, 120, 101, 20));
        label_7 = new QLabel(reservationView);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(130, 150, 101, 20));
        bikeType = new QLabel(reservationView);
        bikeType->setObjectName("bikeType");
        bikeType->setGeometry(QRect(250, 150, 101, 20));
        label_9 = new QLabel(reservationView);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(130, 180, 101, 20));
        label = new QLabel(reservationView);
        label->setObjectName("label");
        label->setGeometry(QRect(130, 210, 101, 20));
        bikePricePerDay = new QLabel(reservationView);
        bikePricePerDay->setObjectName("bikePricePerDay");
        bikePricePerDay->setGeometry(QRect(250, 210, 101, 20));
        bikeHeight = new QLabel(reservationView);
        bikeHeight->setObjectName("bikeHeight");
        bikeHeight->setGeometry(QRect(250, 180, 101, 20));

        retranslateUi(reservationView);

        QMetaObject::connectSlotsByName(reservationView);
    } // setupUi

    void retranslateUi(QDialog *reservationView)
    {
        reservationView->setWindowTitle(QCoreApplication::translate("reservationView", "Dialog", nullptr));
        BikeFormHeader->setText(QCoreApplication::translate("reservationView", "Wybierz termin rezerwacji", nullptr));
        ConfirmBtn->setText(QCoreApplication::translate("reservationView", "Potwierd\305\272", nullptr));
        availibleMap->setText(QCoreApplication::translate("reservationView", "1", nullptr));
        label_2->setText(QCoreApplication::translate("reservationView", "Dost\304\231pne do rezerwacji", nullptr));
        notAvailibleMap->setText(QCoreApplication::translate("reservationView", "1", nullptr));
        label_3->setText(QCoreApplication::translate("reservationView", "Niest\304\231pne do rezerwacji", nullptr));
        label_4->setText(QCoreApplication::translate("reservationView", "Zarezerwowane", nullptr));
        reservedMap->setText(QCoreApplication::translate("reservationView", "1", nullptr));
        label_5->setText(QCoreApplication::translate("reservationView", "Model roweru", nullptr));
        bikeModel->setText(QString());
        label_7->setText(QCoreApplication::translate("reservationView", "Rodzaj roweru", nullptr));
        bikeType->setText(QString());
        label_9->setText(QCoreApplication::translate("reservationView", "Wysoko\305\233\304\207", nullptr));
        label->setText(QCoreApplication::translate("reservationView", "Cena za dobe", nullptr));
        bikePricePerDay->setText(QString());
        bikeHeight->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class reservationView: public Ui_reservationView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RESERVATIONVIEW_H
