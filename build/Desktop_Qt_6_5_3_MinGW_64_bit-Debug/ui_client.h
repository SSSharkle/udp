/********************************************************************************
** Form generated from reading UI file 'client.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIENT_H
#define UI_CLIENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_client
{
public:
    QTextEdit *record;
    QTextEdit *message;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *send_2;
    QWidget *widget;
    QGridLayout *gridLayout_2;
    QLabel *label_4;
    QLineEdit *serverport_2;
    QLabel *label_5;
    QLineEdit *serverIP;
    QLabel *label_6;
    QLineEdit *clientport_2;

    void setupUi(QWidget *client)
    {
        if (client->objectName().isEmpty())
            client->setObjectName("client");
        client->resize(558, 415);
        record = new QTextEdit(client);
        record->setObjectName("record");
        record->setGeometry(QRect(40, 234, 503, 119));
        message = new QTextEdit(client);
        message->setObjectName("message");
        message->setGeometry(QRect(40, 111, 503, 119));
        widget_2 = new QWidget(client);
        widget_2->setObjectName("widget_2");
        widget_2->setGeometry(QRect(40, 357, 503, 32));
        horizontalLayout_2 = new QHBoxLayout(widget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalSpacer_2 = new QSpacerItem(368, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        send_2 = new QPushButton(widget_2);
        send_2->setObjectName("send_2");

        horizontalLayout_2->addWidget(send_2);

        widget = new QWidget(client);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(40, 30, 503, 77));
        gridLayout_2 = new QGridLayout(widget);
        gridLayout_2->setObjectName("gridLayout_2");
        label_4 = new QLabel(widget);
        label_4->setObjectName("label_4");

        gridLayout_2->addWidget(label_4, 0, 0, 1, 1);

        serverport_2 = new QLineEdit(widget);
        serverport_2->setObjectName("serverport_2");

        gridLayout_2->addWidget(serverport_2, 1, 1, 1, 1);

        label_5 = new QLabel(widget);
        label_5->setObjectName("label_5");

        gridLayout_2->addWidget(label_5, 1, 0, 1, 1);

        serverIP = new QLineEdit(widget);
        serverIP->setObjectName("serverIP");

        gridLayout_2->addWidget(serverIP, 0, 1, 1, 1);

        label_6 = new QLabel(widget);
        label_6->setObjectName("label_6");

        gridLayout_2->addWidget(label_6, 2, 0, 1, 1);

        clientport_2 = new QLineEdit(widget);
        clientport_2->setObjectName("clientport_2");

        gridLayout_2->addWidget(clientport_2, 2, 1, 1, 1);


        retranslateUi(client);

        QMetaObject::connectSlotsByName(client);
    } // setupUi

    void retranslateUi(QWidget *client)
    {
        client->setWindowTitle(QCoreApplication::translate("client", "Form", nullptr));
        send_2->setText(QCoreApplication::translate("client", "\345\217\221\351\200\201", nullptr));
        label_4->setText(QCoreApplication::translate("client", "\346\234\215\345\212\241\345\231\250\347\253\257ip", nullptr));
        label_5->setText(QCoreApplication::translate("client", "\346\234\215\345\212\241\345\231\250port", nullptr));
        label_6->setText(QCoreApplication::translate("client", "\345\256\242\346\210\267\347\253\257port", nullptr));
    } // retranslateUi

};

namespace Ui {
    class client: public Ui_client {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIENT_H
