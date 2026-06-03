#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //连接信号槽
    //connect(this,SIGNAL(Comeon(QString&)),this\
            ,SLOT(ComeonGuys(QString&)));
    connect(this,&MainWindow::Comeon,this,&MainWindow::ComeonGuys);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_zhaoyunBtn_clicked()
{
    QString str("赵云");
    emit Comeon(str);
}

void MainWindow::on_diaochangBtn_clicked()
{
    QString str("貂蝉");
    emit Comeon(str);

}

void MainWindow::on_libaiBtn_clicked()
{
    QString str("李白");
    emit Comeon(str);
}

void MainWindow::ComeonGuys(QString &str)
{
    qDebug() <<str;
}
