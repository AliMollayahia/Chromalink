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
    int alpha = ui->AlphaSlider->value();
    connectionInterface->sendColor((ui->RedSlider->value() * alpha) / 5
                                   , (ui->BlueSlider->value() * alpha) / 5
                                   , (ui->GreenSlider->value() * alpha) / 5
                                   , ui->AlphaSlider->value());
}


void MainWindow::on_DisconnectPB_clicked()
{
    connectionInterface->disconnectFromServer();
}

