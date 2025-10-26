    #include "connectionmodule.h"

ConnectionModule::ConnectionModule(QObject *parent)
    : QObject{parent}
{
    connect(&connectionSocket, SIGNAL(connected()), this, SLOT(connectedSlot()));
    connect(&connectionSocket, SIGNAL(disconnected()), this, SLOT(disconnectedSlot()));
    connect(&connectionSocket, SIGNAL(bytesWritten(qint64)), this, SLOT(dataSentSlot()));

}

void ConnectionModule::startConnection(const QString & ip, qint16 port)
{
    if(connectionSocket.state() == QAbstractSocket::ConnectingState
        || connectionSocket.state() == QAbstractSocket::HostLookupState)
    {
        qDebug() << "Disconnected";
        connectionSocket.abort();
    }
    if(connectionSocket.state() != QAbstractSocket::ConnectedState)    connectionSocket.connectToHost(ip, port);
    else    QMessageBox::critical(qobject_cast<QWidget*>(parent()), "Invalid Command", "Already Connected");

}

void ConnectionModule::connectedSlot()
{
    QMessageBox::information(qobject_cast<QWidget*>(parent()), "Connected", "Connected Successfully!");
}

void ConnectionModule::disconnectedSlot()
{
    QMessageBox::critical(qobject_cast<QWidget*>(parent()), "Disconnection", "Connection Lost.");
}

void ConnectionModule::sendColor(int red, int green, int blue, int alpha)
{
    static QByteArray data;
    data = (turnTo3Digits(red) + turnTo3Digits(green) + turnTo3Digits(blue) + QString::number(alpha)).toUtf8();
    qDebug() << data;

    connectionSocket.write(data);
}

QString ConnectionModule::turnTo3Digits(int number) const
{
    QString data = QString::number(number);
    if(!(number < 100))   return data;
    if(!(number < 10))    return '0' + data;
    return "00" + data;
}

void ConnectionModule::dataSentSlot()
{
    QMessageBox::information(qobject_cast<QWidget*>(parent()), "Color Sent", "Successfully Sent.");
}

void ConnectionModule::disconnectFromServer()
{
    connectionSocket.disconnectFromHost();
}
