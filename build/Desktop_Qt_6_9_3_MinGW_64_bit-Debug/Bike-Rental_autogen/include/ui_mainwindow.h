/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *Header;
    QPushButton *AdminViewBtn;
    QPushButton *CustomerViewBtn;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1000, 450);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        Header = new QLabel(centralwidget);
        Header->setObjectName("Header");
        Header->setGeometry(QRect(100, 50, 800, 121));
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial")});
        font.setPointSize(48);
        font.setBold(false);
        Header->setFont(font);
        Header->setAlignment(Qt::AlignmentFlag::AlignCenter);
        AdminViewBtn = new QPushButton(centralwidget);
        AdminViewBtn->setObjectName("AdminViewBtn");
        AdminViewBtn->setGeometry(QRect(270, 240, 180, 80));
        QFont font1;
        font1.setPointSize(20);
        AdminViewBtn->setFont(font1);
        CustomerViewBtn = new QPushButton(centralwidget);
        CustomerViewBtn->setObjectName("CustomerViewBtn");
        CustomerViewBtn->setGeometry(QRect(550, 240, 180, 80));
        CustomerViewBtn->setFont(font1);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1000, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        Header->setText(QCoreApplication::translate("MainWindow", "Wybierz Widok", nullptr));
        AdminViewBtn->setText(QCoreApplication::translate("MainWindow", "Admin", nullptr));
        CustomerViewBtn->setText(QCoreApplication::translate("MainWindow", "Klient", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
