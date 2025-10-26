#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <connectionmodule.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_ConnectionPB_clicked();

    void on_SendPB_clicked();

    void on_DisconnectPB_clicked();

private:
    ConnectionModule *connectionInterface;
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
