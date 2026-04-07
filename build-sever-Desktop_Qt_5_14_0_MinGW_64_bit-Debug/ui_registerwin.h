/********************************************************************************
** Form generated from reading UI file 'registerwin.ui'
**
** Created by: Qt User Interface Compiler version 5.14.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTERWIN_H
#define UI_REGISTERWIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RegisterWin
{
public:
    QHBoxLayout *horizontalLayout_8;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *nameEdit;
    QHBoxLayout *horizontalLayout_4;
    QLabel *sex;
    QRadioButton *manButton;
    QRadioButton *womanButton;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_5;
    QDateEdit *birthEdit;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *addressEdit;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_3;
    QLineEdit *phoneEdit;
    QHBoxLayout *horizontalLayout_6;
    QPushButton *register_2;
    QPushButton *remake;
    QVBoxLayout *verticalLayout_2;
    QLabel *headpic;
    QLineEdit *picfile;
    QHBoxLayout *horizontalLayout_7;
    QPushButton *addpic;
    QPushButton *openvedio;
    QPushButton *camera;

    void setupUi(QWidget *RegisterWin)
    {
        if (RegisterWin->objectName().isEmpty())
            RegisterWin->setObjectName(QString::fromUtf8("RegisterWin"));
        RegisterWin->resize(804, 448);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(RegisterWin->sizePolicy().hasHeightForWidth());
        RegisterWin->setSizePolicy(sizePolicy);
        horizontalLayout_8 = new QHBoxLayout(RegisterWin);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(RegisterWin);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(14);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        nameEdit = new QLineEdit(RegisterWin);
        nameEdit->setObjectName(QString::fromUtf8("nameEdit"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(nameEdit->sizePolicy().hasHeightForWidth());
        nameEdit->setSizePolicy(sizePolicy1);
        nameEdit->setFont(font);

        horizontalLayout->addWidget(nameEdit);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        sex = new QLabel(RegisterWin);
        sex->setObjectName(QString::fromUtf8("sex"));
        sex->setFont(font);

        horizontalLayout_4->addWidget(sex);

        manButton = new QRadioButton(RegisterWin);
        manButton->setObjectName(QString::fromUtf8("manButton"));
        QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(manButton->sizePolicy().hasHeightForWidth());
        manButton->setSizePolicy(sizePolicy2);
        manButton->setFont(font);

        horizontalLayout_4->addWidget(manButton);

        womanButton = new QRadioButton(RegisterWin);
        womanButton->setObjectName(QString::fromUtf8("womanButton"));
        sizePolicy2.setHeightForWidth(womanButton->sizePolicy().hasHeightForWidth());
        womanButton->setSizePolicy(sizePolicy2);
        womanButton->setFont(font);

        horizontalLayout_4->addWidget(womanButton);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_5 = new QLabel(RegisterWin);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setFont(font);

        horizontalLayout_5->addWidget(label_5);

        birthEdit = new QDateEdit(RegisterWin);
        birthEdit->setObjectName(QString::fromUtf8("birthEdit"));
        sizePolicy1.setHeightForWidth(birthEdit->sizePolicy().hasHeightForWidth());
        birthEdit->setSizePolicy(sizePolicy1);
        QFont font1;
        font1.setPointSize(16);
        birthEdit->setFont(font1);

        horizontalLayout_5->addWidget(birthEdit);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(RegisterWin);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setFont(font);

        horizontalLayout_2->addWidget(label_2);

        addressEdit = new QLineEdit(RegisterWin);
        addressEdit->setObjectName(QString::fromUtf8("addressEdit"));
        sizePolicy1.setHeightForWidth(addressEdit->sizePolicy().hasHeightForWidth());
        addressEdit->setSizePolicy(sizePolicy1);
        addressEdit->setFont(font);

        horizontalLayout_2->addWidget(addressEdit);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_3 = new QLabel(RegisterWin);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setFont(font);

        horizontalLayout_3->addWidget(label_3);

        phoneEdit = new QLineEdit(RegisterWin);
        phoneEdit->setObjectName(QString::fromUtf8("phoneEdit"));
        sizePolicy1.setHeightForWidth(phoneEdit->sizePolicy().hasHeightForWidth());
        phoneEdit->setSizePolicy(sizePolicy1);
        phoneEdit->setFont(font);

        horizontalLayout_3->addWidget(phoneEdit);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        register_2 = new QPushButton(RegisterWin);
        register_2->setObjectName(QString::fromUtf8("register_2"));
        sizePolicy2.setHeightForWidth(register_2->sizePolicy().hasHeightForWidth());
        register_2->setSizePolicy(sizePolicy2);
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(16);
        register_2->setFont(font2);

        horizontalLayout_6->addWidget(register_2);

        remake = new QPushButton(RegisterWin);
        remake->setObjectName(QString::fromUtf8("remake"));
        sizePolicy2.setHeightForWidth(remake->sizePolicy().hasHeightForWidth());
        remake->setSizePolicy(sizePolicy2);
        remake->setFont(font2);

        horizontalLayout_6->addWidget(remake);


        verticalLayout->addLayout(horizontalLayout_6);


        horizontalLayout_8->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        headpic = new QLabel(RegisterWin);
        headpic->setObjectName(QString::fromUtf8("headpic"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(headpic->sizePolicy().hasHeightForWidth());
        headpic->setSizePolicy(sizePolicy3);
        headpic->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 255, 127);"));

        verticalLayout_2->addWidget(headpic);

        picfile = new QLineEdit(RegisterWin);
        picfile->setObjectName(QString::fromUtf8("picfile"));
        sizePolicy1.setHeightForWidth(picfile->sizePolicy().hasHeightForWidth());
        picfile->setSizePolicy(sizePolicy1);

        verticalLayout_2->addWidget(picfile);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        addpic = new QPushButton(RegisterWin);
        addpic->setObjectName(QString::fromUtf8("addpic"));
        sizePolicy2.setHeightForWidth(addpic->sizePolicy().hasHeightForWidth());
        addpic->setSizePolicy(sizePolicy2);

        horizontalLayout_7->addWidget(addpic);

        openvedio = new QPushButton(RegisterWin);
        openvedio->setObjectName(QString::fromUtf8("openvedio"));
        sizePolicy2.setHeightForWidth(openvedio->sizePolicy().hasHeightForWidth());
        openvedio->setSizePolicy(sizePolicy2);

        horizontalLayout_7->addWidget(openvedio);

        camera = new QPushButton(RegisterWin);
        camera->setObjectName(QString::fromUtf8("camera"));
        sizePolicy2.setHeightForWidth(camera->sizePolicy().hasHeightForWidth());
        camera->setSizePolicy(sizePolicy2);

        horizontalLayout_7->addWidget(camera);


        verticalLayout_2->addLayout(horizontalLayout_7);

        verticalLayout_2->setStretch(0, 9);
        verticalLayout_2->setStretch(1, 1);
        verticalLayout_2->setStretch(2, 1);

        horizontalLayout_8->addLayout(verticalLayout_2);


        retranslateUi(RegisterWin);

        QMetaObject::connectSlotsByName(RegisterWin);
    } // setupUi

    void retranslateUi(QWidget *RegisterWin)
    {
        RegisterWin->setWindowTitle(QCoreApplication::translate("RegisterWin", "Form", nullptr));
        label->setText(QCoreApplication::translate("RegisterWin", "\345\247\223\345\220\215:", nullptr));
        sex->setText(QCoreApplication::translate("RegisterWin", "\346\200\247\345\210\253:", nullptr));
        manButton->setText(QCoreApplication::translate("RegisterWin", "\347\224\267", nullptr));
        womanButton->setText(QCoreApplication::translate("RegisterWin", "\345\245\263", nullptr));
        label_5->setText(QCoreApplication::translate("RegisterWin", "\347\224\237\346\227\245:", nullptr));
        label_2->setText(QCoreApplication::translate("RegisterWin", "\345\234\260\345\235\200:", nullptr));
        label_3->setText(QCoreApplication::translate("RegisterWin", "\347\224\265\350\257\235:", nullptr));
        register_2->setText(QCoreApplication::translate("RegisterWin", "\346\263\250\345\206\214", nullptr));
        remake->setText(QCoreApplication::translate("RegisterWin", "\351\207\215\347\275\256", nullptr));
        headpic->setText(QString());
        addpic->setText(QCoreApplication::translate("RegisterWin", "\346\267\273\345\212\240\345\244\264\345\203\217", nullptr));
        openvedio->setText(QCoreApplication::translate("RegisterWin", "\346\211\223\345\274\200\346\221\204\345\203\217\345\244\264", nullptr));
        camera->setText(QCoreApplication::translate("RegisterWin", "\346\213\215\347\205\247", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegisterWin: public Ui_RegisterWin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTERWIN_H
