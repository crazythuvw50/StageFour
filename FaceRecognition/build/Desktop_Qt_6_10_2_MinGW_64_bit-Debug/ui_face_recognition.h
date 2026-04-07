/********************************************************************************
** Form generated from reading UI file 'face_recognition.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FACE_RECOGNITION_H
#define UI_FACE_RECOGNITION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_face_recognition
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QLabel *video;
    QLabel *headPIC;
    QWidget *widgetlb;
    QLabel *label;
    QWidget *widget_2;
    QLabel *title;
    QLabel *headLB;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QWidget *MID;
    QHBoxLayout *horizontalLayout;
    QLabel *label_3;
    QSpacerItem *horizontalSpacer;
    QLineEdit *numberEdit;
    QWidget *MID_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_2;
    QLineEdit *nameEdit;
    QWidget *MID_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_5;
    QSpacerItem *horizontalSpacer_3;
    QLineEdit *departmentEdit;
    QWidget *MID_4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_6;
    QSpacerItem *horizontalSpacer_4;
    QLineEdit *timeEdit;

    void setupUi(QMainWindow *face_recognition)
    {
        if (face_recognition->objectName().isEmpty())
            face_recognition->setObjectName("face_recognition");
        face_recognition->resize(800, 480);
        centralwidget = new QWidget(face_recognition);
        centralwidget->setObjectName("centralwidget");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(0, 0, 480, 480));
        widget->setStyleSheet(QString::fromUtf8(""));
        video = new QLabel(widget);
        video->setObjectName("video");
        video->setGeometry(QRect(0, 0, 480, 480));
        headPIC = new QLabel(widget);
        headPIC->setObjectName("headPIC");
        headPIC->setGeometry(QRect(100, 60, 250, 250));
        headPIC->setStyleSheet(QString::fromUtf8("border: 10px solid rgba(173, 216, 230, 0.7);\n"
"border-radius: 125px;"));
        widgetlb = new QWidget(widget);
        widgetlb->setObjectName("widgetlb");
        widgetlb->setGeometry(QRect(140, 390, 180, 50));
        label = new QLabel(widgetlb);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 180, 50));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(16);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(100, 100, 100);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        widget_2 = new QWidget(centralwidget);
        widget_2->setObjectName("widget_2");
        widget_2->setGeometry(QRect(480, 0, 320, 480));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        widget_2->setFont(font1);
        widget_2->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    border: 1px solid #313236;\n"
"    border-radius: 4px;\n"
"	background-color: rgb(70, 70, 70);\n"
"}\n"
"QWidget#title {\n"
"    font: 20pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"    color: rgb(255, 255, 255);\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"\n"
"QWidget#headLB {\n"
"    border-radius: 75px;\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"QWidget#MID {\n"
"	background-color: rgb(49, 49, 49);\n"
"}"));
        title = new QLabel(widget_2);
        title->setObjectName("title");
        title->setGeometry(QRect(0, 0, 320, 51));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(20);
        font2.setBold(false);
        font2.setItalic(false);
        title->setFont(font2);
        title->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);"));
        title->setAlignment(Qt::AlignmentFlag::AlignCenter);
        headLB = new QLabel(widget_2);
        headLB->setObjectName("headLB");
        headLB->setGeometry(QRect(90, 60, 150, 150));
        layoutWidget = new QWidget(widget_2);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(20, 220, 281, 251));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        MID = new QWidget(layoutWidget);
        MID->setObjectName("MID");
        MID->setStyleSheet(QString::fromUtf8("QWidget{\n"
"    border:1px solid #313236;\n"
"    border-radius:4px;\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"QLabel{\n"
"    border:none;\n"
"}"));
        horizontalLayout = new QHBoxLayout(MID);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(MID);
        label_3->setObjectName("label_3");
        label_3->setEnabled(true);
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(12);
        label_3->setFont(font3);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(185, 185, 185);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout->addWidget(label_3);

        horizontalSpacer = new QSpacerItem(10, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        numberEdit = new QLineEdit(MID);
        numberEdit->setObjectName("numberEdit");
        numberEdit->setEnabled(false);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(numberEdit->sizePolicy().hasHeightForWidth());
        numberEdit->setSizePolicy(sizePolicy);
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(14);
        numberEdit->setFont(font4);
        numberEdit->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout->addWidget(numberEdit);


        verticalLayout->addWidget(MID);

        MID_2 = new QWidget(layoutWidget);
        MID_2->setObjectName("MID_2");
        MID_2->setStyleSheet(QString::fromUtf8("QWidget{\n"
"    border:1px solid #313236;\n"
"    border-radius:4px;\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"QLabel{\n"
"    border:none;\n"
"}"));
        horizontalLayout_2 = new QHBoxLayout(MID_2);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(MID_2);
        label_4->setObjectName("label_4");
        label_4->setEnabled(true);
        label_4->setFont(font3);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(185, 185, 185);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_2->addWidget(label_4);

        horizontalSpacer_2 = new QSpacerItem(10, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        nameEdit = new QLineEdit(MID_2);
        nameEdit->setObjectName("nameEdit");
        nameEdit->setEnabled(false);
        sizePolicy.setHeightForWidth(nameEdit->sizePolicy().hasHeightForWidth());
        nameEdit->setSizePolicy(sizePolicy);
        nameEdit->setFont(font4);
        nameEdit->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_2->addWidget(nameEdit);


        verticalLayout->addWidget(MID_2);

        MID_3 = new QWidget(layoutWidget);
        MID_3->setObjectName("MID_3");
        MID_3->setStyleSheet(QString::fromUtf8("QWidget{\n"
"    border:1px solid #313236;\n"
"    border-radius:4px;\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"QLabel{\n"
"    border:none;\n"
"}"));
        horizontalLayout_3 = new QHBoxLayout(MID_3);
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(MID_3);
        label_5->setObjectName("label_5");
        label_5->setEnabled(true);
        label_5->setFont(font3);
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(185, 185, 185);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_3->addWidget(label_5);

        horizontalSpacer_3 = new QSpacerItem(10, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        departmentEdit = new QLineEdit(MID_3);
        departmentEdit->setObjectName("departmentEdit");
        departmentEdit->setEnabled(false);
        sizePolicy.setHeightForWidth(departmentEdit->sizePolicy().hasHeightForWidth());
        departmentEdit->setSizePolicy(sizePolicy);
        departmentEdit->setFont(font4);
        departmentEdit->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_3->addWidget(departmentEdit);


        verticalLayout->addWidget(MID_3);

        MID_4 = new QWidget(layoutWidget);
        MID_4->setObjectName("MID_4");
        MID_4->setStyleSheet(QString::fromUtf8("QWidget{\n"
"    border:1px solid #313236;\n"
"    border-radius:4px;\n"
"	background-color: rgb(49, 49, 49);\n"
"}\n"
"QLabel{\n"
"    border:none;\n"
"}"));
        horizontalLayout_4 = new QHBoxLayout(MID_4);
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_6 = new QLabel(MID_4);
        label_6->setObjectName("label_6");
        label_6->setEnabled(true);
        label_6->setFont(font3);
        label_6->setStyleSheet(QString::fromUtf8("color: rgb(185, 185, 185);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_4->addWidget(label_6);

        horizontalSpacer_4 = new QSpacerItem(10, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);

        timeEdit = new QLineEdit(MID_4);
        timeEdit->setObjectName("timeEdit");
        timeEdit->setEnabled(false);
        sizePolicy.setHeightForWidth(timeEdit->sizePolicy().hasHeightForWidth());
        timeEdit->setSizePolicy(sizePolicy);
        timeEdit->setFont(font4);
        timeEdit->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(49, 49, 49);"));

        horizontalLayout_4->addWidget(timeEdit);


        verticalLayout->addWidget(MID_4);

        face_recognition->setCentralWidget(centralwidget);

        retranslateUi(face_recognition);

        QMetaObject::connectSlotsByName(face_recognition);
    } // setupUi

    void retranslateUi(QMainWindow *face_recognition)
    {
        face_recognition->setWindowTitle(QCoreApplication::translate("face_recognition", "face_recognition", nullptr));
        video->setText(QString());
        headPIC->setText(QString());
        label->setText(QCoreApplication::translate("face_recognition", "\350\256\244\350\257\201\346\210\220\345\212\237", nullptr));
        title->setText(QCoreApplication::translate("face_recognition", "\344\272\272\350\204\270\350\257\206\345\210\253\350\200\203\345\213\244\347\263\273\347\273\237", nullptr));
        headLB->setText(QString());
        label_3->setText(QCoreApplication::translate("face_recognition", "\345\267\245\345\217\267", nullptr));
        numberEdit->setText(QCoreApplication::translate("face_recognition", "0001", nullptr));
        label_4->setText(QCoreApplication::translate("face_recognition", "\345\247\223\345\220\215", nullptr));
        nameEdit->setText(QCoreApplication::translate("face_recognition", "0001", nullptr));
        label_5->setText(QCoreApplication::translate("face_recognition", "\351\203\250\351\227\250", nullptr));
        departmentEdit->setText(QCoreApplication::translate("face_recognition", "0001", nullptr));
        label_6->setText(QCoreApplication::translate("face_recognition", "\346\227\266\351\227\264", nullptr));
        timeEdit->setText(QCoreApplication::translate("face_recognition", "0001", nullptr));
    } // retranslateUi

};

namespace Ui {
    class face_recognition: public Ui_face_recognition {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FACE_RECOGNITION_H
