/********************************************************************************
** Form generated from reading UI file 'customerview.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMERVIEW_H
#define UI_CUSTOMERVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_customerView
{
public:
    QPushButton *registerBtn;
    QLabel *usernameLabel;
    QPushButton *LogInBtn;
    QLabel *label;
    QTableWidget *bikeTable;
    QLabel *AdminViewHeader;
    QPushButton *LogOutBtn;

    void setupUi(QDialog *customerView)
    {
        if (customerView->objectName().isEmpty())
            customerView->setObjectName("customerView");
        customerView->resize(1200, 800);
        registerBtn = new QPushButton(customerView);
        registerBtn->setObjectName("registerBtn");
        registerBtn->setGeometry(QRect(40, 120, 261, 29));
        usernameLabel = new QLabel(customerView);
        usernameLabel->setObjectName("usernameLabel");
        usernameLabel->setGeometry(QRect(100, 30, 201, 31));
        QFont font;
        font.setPointSize(12);
        usernameLabel->setFont(font);
        LogInBtn = new QPushButton(customerView);
        LogInBtn->setObjectName("LogInBtn");
        LogInBtn->setGeometry(QRect(40, 80, 261, 29));
        label = new QLabel(customerView);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 30, 81, 31));
        label->setFont(font);
        bikeTable = new QTableWidget(customerView);
        if (bikeTable->columnCount() < 9)
            bikeTable->setColumnCount(9);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(7, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        bikeTable->setHorizontalHeaderItem(8, __qtablewidgetitem8);
        bikeTable->setObjectName("bikeTable");
        bikeTable->setEnabled(false);
        bikeTable->setGeometry(QRect(35, 450, 1131, 300));
        AdminViewHeader = new QLabel(customerView);
        AdminViewHeader->setObjectName("AdminViewHeader");
        AdminViewHeader->setGeometry(QRect(160, 320, 880, 101));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial")});
        font1.setPointSize(48);
        font1.setBold(false);
        AdminViewHeader->setFont(font1);
        AdminViewHeader->setAlignment(Qt::AlignmentFlag::AlignCenter);
        LogOutBtn = new QPushButton(customerView);
        LogOutBtn->setObjectName("LogOutBtn");
        LogOutBtn->setEnabled(true);
        LogOutBtn->setGeometry(QRect(310, 80, 261, 29));
        LogOutBtn->setIconSize(QSize(20, 20));
        LogOutBtn->setAutoDefault(true);

        retranslateUi(customerView);

        QMetaObject::connectSlotsByName(customerView);
    } // setupUi

    void retranslateUi(QDialog *customerView)
    {
        customerView->setWindowTitle(QCoreApplication::translate("customerView", "Dialog", nullptr));
        registerBtn->setText(QCoreApplication::translate("customerView", "Utw\303\263rz Konto", nullptr));
        usernameLabel->setText(QCoreApplication::translate("customerView", "Niezalogowany ", nullptr));
        LogInBtn->setText(QCoreApplication::translate("customerView", "Zaloguj", nullptr));
        label->setText(QCoreApplication::translate("customerView", "Klient: ", nullptr));
        QTableWidgetItem *___qtablewidgetitem = bikeTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("customerView", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = bikeTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("customerView", "Rodzaj", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = bikeTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("customerView", "Wysoko\305\233\304\207", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = bikeTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("customerView", "Waga", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = bikeTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("customerView", "Nap\304\231d elektryczny", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = bikeTable->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("customerView", "Przerzutki", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = bikeTable->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("customerView", "cena za dobe", nullptr));
        AdminViewHeader->setText(QCoreApplication::translate("customerView", "Lista Rower\303\263w", nullptr));
        LogOutBtn->setText(QCoreApplication::translate("customerView", "Wyloguj", nullptr));
    } // retranslateUi

};

namespace Ui {
    class customerView: public Ui_customerView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMERVIEW_H
