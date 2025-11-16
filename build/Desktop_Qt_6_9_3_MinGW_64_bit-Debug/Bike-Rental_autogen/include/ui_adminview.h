/********************************************************************************
** Form generated from reading UI file 'adminview.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINVIEW_H
#define UI_ADMINVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminView
{
public:
    QLabel *AdminViewHeader;
    QTableWidget *bikeTable;
    QPushButton *addBikeBtn;

    void setupUi(QDialog *AdminView)
    {
        if (AdminView->objectName().isEmpty())
            AdminView->setObjectName("AdminView");
        AdminView->resize(1200, 600);
        AdminViewHeader = new QLabel(AdminView);
        AdminViewHeader->setObjectName("AdminViewHeader");
        AdminViewHeader->setGeometry(QRect(160, 50, 880, 121));
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial")});
        font.setPointSize(48);
        font.setBold(false);
        AdminViewHeader->setFont(font);
        AdminViewHeader->setAlignment(Qt::AlignmentFlag::AlignCenter);
        bikeTable = new QTableWidget(AdminView);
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
        bikeTable->setGeometry(QRect(30, 190, 1131, 300));
        addBikeBtn = new QPushButton(AdminView);
        addBikeBtn->setObjectName("addBikeBtn");
        addBikeBtn->setGeometry(QRect(450, 530, 300, 51));
        QFont font1;
        font1.setPointSize(14);
        addBikeBtn->setFont(font1);

        retranslateUi(AdminView);

        QMetaObject::connectSlotsByName(AdminView);
    } // setupUi

    void retranslateUi(QDialog *AdminView)
    {
        AdminView->setWindowTitle(QCoreApplication::translate("AdminView", "Dialog", nullptr));
        AdminViewHeader->setText(QCoreApplication::translate("AdminView", "Lista Rower\303\263w", nullptr));
        QTableWidgetItem *___qtablewidgetitem = bikeTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("AdminView", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = bikeTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("AdminView", "Rodzaj", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = bikeTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("AdminView", "Wysoko\305\233\304\207", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = bikeTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("AdminView", "Waga", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = bikeTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("AdminView", "Nap\304\231d elektryczny", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = bikeTable->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("AdminView", "Przerzutki", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = bikeTable->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("AdminView", "cena za dobe", nullptr));
        addBikeBtn->setText(QCoreApplication::translate("AdminView", "Dodaj Rower", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminView: public Ui_AdminView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINVIEW_H
