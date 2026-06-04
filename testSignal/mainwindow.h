#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

signals:
    //信号只定义，不需要也不能实现
    void Comeon(QString &str);
    void Comeon2(); //测试多个信号连接一个槽
    void Comeon3();
    void Comeon4();
private slots:
    void on_zhaoyunBtn_clicked();

    void on_diaochangBtn_clicked();

    void on_libaiBtn_clicked();

    void ComeonGuys(QString &str);
    void ComeChina(QString &str);
    void ComeWuyou();
    void ComePeople();
    void on_disconnectBtn_clicked();

    void on_disconnectAllButton_clicked();

    void on_pushButton_clicked();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
