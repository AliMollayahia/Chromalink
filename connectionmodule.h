#ifndef CONNECTIONMODULE_H
#define CONNECTIONMODULE_H

#include <QObject>

class ConnectionModule : public QObject
{
    Q_OBJECT
public:
    explicit ConnectionModule(QObject *parent = nullptr);

signals:
};

#endif // CONNECTIONMODULE_H
