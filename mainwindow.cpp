#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QMessageBox"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
        QString gender = "";
        QString payment = "";


        if (ui->radioButton->isChecked())
            gender = "Male";
        else if (ui->radioButton_2->isChecked())
            gender = "Female";
        else
            gender = "Not Selected";


        if (ui->radioButton_3->isChecked())
            payment = "Credit Card";
        else if (ui->radioButton_4->isChecked())
            payment = "Debit Card";
        else if (ui->radioButton_5->isChecked())
            payment = "UPI";
        else
            payment = "Not Selected";

        // Final Combined Message
        QMessageBox::information(this,
                                 "User Selection",
                                 "User is " + gender + " and uses " + payment);
}

