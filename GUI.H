#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_Slidingwindow1.h"

class Slidingwindow1 : public QMainWindow
{
    Q_OBJECT

public:
    Slidingwindow1(QWidget *parent = nullptr);
    ~Slidingwindow1();

private slots:
    void on_btnCalculate_clicked();

private:
    Ui::Slidingwindow1Class ui;
};

