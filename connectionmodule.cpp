#include "connectionmodule.h"

ConnectionModule::ConnectionModule(QObject *parent)
    : QObject{parent}
{
    connect(&connectionSocket, SIGNAL(connected()), this, SLOT(connectedSlot()));
    connect(&connectionSocket, SIGNAL(disconnected()), this, SLOT(disconnectedSlot()));
}

void ConnectionModule::startConnection(const QString & ip, qint16 port)
{
    connectionSocket.connectToHost(ip, port);
}

void ConnectionModule::connectedSlot()
{
    QMessageBox::information(qobject_cast<QWidget*>(parent()), "Connected", "Connected Successfully!");
}

void ConnectionModule::disconnectedSlot()
{
    QMessageBox::critical(qobject_cast<QWidget*>(parent()), "Disconnection", "Connection Lost.");
}
