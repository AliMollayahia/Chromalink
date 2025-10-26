#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->connectionInterface = new ConnectionModule(this);
    ui->IPInput->setText("127.0.0.1");
    ui->PortInput->setText("80");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_ConnectionPB_clicked()
{
    connectionInterface->startConnection(ui->IPInput->text(), ui->PortInput->text().toInt());
}


void MainWindow::on_SendPB_clicked()
{
    connectionInterface->sendColor(ui->RedSlider->value(), ui->BlueSlider->value(), ui->GreenSlider->value());
}


void MainWindow::on_DisconnectPB_clicked()
{
    connectionInterface->disconnectFromServer();
}

