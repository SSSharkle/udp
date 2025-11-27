#include "server.h"
#include "ui_server.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    ui->clientIP->setText("127.0.0.1");
    ui->clientport->setText("9999");
    ui->serverport->setText("8888");


    udp1 = new QUdpSocket(this);

    udp1->bind(ui->serverport->text().toInt());


    //发送数据
    connect(ui->send, &QPushButton::clicked, this, [=](){
        udp1->writeDatagram(ui->message->toPlainText().toUtf8(), QHostAddress(ui->clientIP->text()), ui->clientport->text().toInt());
        ui->record->append("me says:"+ui->message->toPlainText());
    });

    //接收数据
    connect(udp1, &QUdpSocket::readyRead, this ,[=](){
        qint64 size = udp1->pendingDatagramSize();
        QByteArray s(size, 0);
        udp1-> readDatagram(s.data(), size );
        ui->record->append(s);
    });


}

Widget::~Widget()
{
    delete ui;
}
