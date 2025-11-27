#include "client.h"
#include "ui_client.h"

client::client(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::client)
{
    ui->setupUi(this);

    // 初始化默认 IP 和端口
    ui->serverIP->setText("127.0.0.1");
    ui->serverport_2->setText("8888");
    ui->clientport_2->setText("9999");

    udp2 = new QUdpSocket(this);

    // 绑定客户端监听端口
    udp2->bind(ui->clientport_2->text().toInt());

    // 发送消息
    connect(ui->send_2, &QPushButton::clicked, this, [=](){
        udp2->writeDatagram(
            ui->message->toPlainText().toUtf8(),
            QHostAddress(ui->serverIP->text()),
            ui->serverport_2->text().toInt()
            );
        ui->record->append("me says: " + ui->message->toPlainText());
    });

    // 接收消息
    connect(udp2, &QUdpSocket::readyRead, this, [=](){
        while (udp2->hasPendingDatagrams()) {
            qint64 size = udp2->pendingDatagramSize();
            QByteArray buf(size, 0);
            udp2->readDatagram(buf.data(), size);
            ui->record->append(buf);
        }
    });
}

client::~client()
{
    delete ui;
}
