#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //连接信号槽

    /*
        信号：Comeon(QString&)
        信号处理方式ComeonGuys(QString&)
    */

    //多个槽来显示一个信号
    //connect(this,SIGNAL(Comeon(QString&)),this\
    //        ,SLOT(ComeonGuys(QString&)));
    //connect(this,SIGNAL(Comeon(QString&)),this\
    //        ,SLOT(ComeChina()));
    //connect(this,SIGNAL(Comeon(QString&)),this\
            ,SLOT(ComeWuyou()));

    //第二种方式
    //connect(this,&MainWindow::Comeon,this,&MainWindow::ComeonGuys);
    //connect(this,&MainWindow::Comeon,this,&MainWindow::ComeChina);
    //connect(this,&MainWindow::Comeon,this,&MainWindow::ComeWuyou);

    //有一个信号响应多个槽函数
    connect(this,&MainWindow::Comeon,this,&MainWindow::ComeonGuys);
    connect(this,&MainWindow::Comeon2,this,&MainWindow::ComeWuyou);
    connect(this,&MainWindow::Comeon3,this,&MainWindow::ComeWuyou);
    connect(this,&MainWindow::Comeon4,this,&MainWindow::ComeWuyou);

    //通过Comeno信号触发Comeno2信号
    connect(this,SIGNAL(Comeon(QString&)),this,SIGNAL(Comeon2()));
    //
    connect(this,SIGNAL(Comeon2()),this,SLOT(ComePeople()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_zhaoyunBtn_clicked()
{
    QString str("赵云");
    emit Comeon(str);
    emit Comeon2();
    emit Comeon3();
    emit Comeon4();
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

void MainWindow::ComeChina(QString &str)
{
    qDebug()<<"加油,争取下一个世界杯";
}

void MainWindow::ComeWuyou()
{
    qDebug()<<"wuyou加油,你是最棒的！";
}

void MainWindow::ComePeople()
{
    qDebug()<<"这是一个信号触发的新的信号！";
}
//断开一个信号与一个槽
void MainWindow::on_disconnectBtn_clicked()
{
    qDebug()<<"断开Comeon信号与 ComeGuys的连接";
    //这里注意:连接方式与断开方式要一致，就像new和delete malloc free
    //disconnect(this,SIGNAL(Comeon(QString&)),this,SLOT(ComeonGuys(QString&)));
    disconnect(this,&MainWindow::Comeon,this,&MainWindow::ComeonGuys);

}

void MainWindow::on_disconnectAllButton_clicked()
{
    qDebug()<<"断开Comeon信号所有的槽连接";
    disconnect(this,&MainWindow::Comeon,0,0);
}
//断开所有信号与其响应的所有槽连接
void MainWindow::on_pushButton_clicked()
{
     qDebug()<<"断开this所有信号与this响应的所有槽连接";
     disconnect(this,0,this,0);

     //断开this对象的所有信号
     disconnect(this,0,0,0);
}
