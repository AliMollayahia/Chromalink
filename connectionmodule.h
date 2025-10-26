#ifndef CONNECTIONMODULE_H
#define CONNECTIONMODULE_H

#include <QObject>
#include <QTcpSocket>
#include <QMessageBox>

class ConnectionModule : public QObject
{
    Q_OBJECT
public:
    explicit ConnectionModule(QObject *parent = nullptr);
    void startConnection(const QString & ip, qint16 port);
    void sendColor(int red=255, int green=255, int blue=255, int alpha=5);
    void disconnectFromServer();

public slots:
    void connectedSlot();
    void disconnectedSlot();
    void dataSentSlot();

private:
    QTcpSocket connectionSocket;
    QString turnTo3Digits(int) const;
};

#endif // CONNECTIONMODULE_H
