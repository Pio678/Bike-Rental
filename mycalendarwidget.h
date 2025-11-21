#ifndef MYCALENDARWIDGET_H
#define MYCALENDARWIDGET_H

#include <QCalendarWidget>
#include <QTextCharFormat>
#include "QPainter.h"


class MyCalendarWidget : public QCalendarWidget
{
public:
    MyCalendarWidget();
private:



   QTextCharFormat formatToPaint;


};

#endif // MYCALENDARWIDGET_H
