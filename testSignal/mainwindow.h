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
    void Comeon(QString &str);

private slots:
    void on_zhaoyunBtn_clicked();

    void on_diaochangBtn_clicked();

    void on_libaiBtn_clicked();

    void ComeonGuys(QString &str);
    void ComeChina();
    void ComeWuyou();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
