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

public slots:
    void connectedSlot();
    void disconnectedSlot();

private:
    QTcpSocket connectionSocket;
};

#endif // CONNECTIONMODULE_H
