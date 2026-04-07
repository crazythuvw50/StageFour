/********************************************************************************
** Form generated from reading UI file 'face_sevcer.ui'
**
** Created by: Qt User Interface Compiler version 5.14.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FACE_SEVCER_H
#define UI_FACE_SEVCER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <registerwin.h>
#include <selectwin.h>

QT_BEGIN_NAMESPACE

class Ui_FACE_sevcer
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QGridLayout *gridLayout;
    QLabel *PICLB;
    RegisterWin *reg;
    SelectWin *select;

    void setupUi(QMainWindow *FACE_sevcer)
    {
        if (FACE_sevcer->objectName().isEmpty())
            FACE_sevcer->setObjectName(QString::fromUtf8("FACE_sevcer"));
        FACE_sevcer->resize(800, 480);
        centralwidget = new QWidget(FACE_sevcer);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        gridLayout = new QGridLayout(tab);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        PICLB = new QLabel(tab);
        PICLB->setObjectName(QString::fromUtf8("PICLB"));
        PICLB->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 255, 127);"));

        gridLayout->addWidget(PICLB, 0, 0, 1, 1);

        tabWidget->addTab(tab, QString());
        reg = new RegisterWin();
        reg->setObjectName(QString::fromUtf8("reg"));
        tabWidget->addTab(reg, QString());
        select = new SelectWin();
        select->setObjectName(QString::fromUtf8("select"));
        tabWidget->addTab(select, QString());

        verticalLayout->addWidget(tabWidget);

        FACE_sevcer->setCentralWidget(centralwidget);

        retranslateUi(FACE_sevcer);

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(FACE_sevcer);
    } // setupUi

    void retranslateUi(QMainWindow *FACE_sevcer)
    {
        FACE_sevcer->setWindowTitle(QCoreApplication::translate("FACE_sevcer", "FACE_sevcer", nullptr));
        PICLB->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("FACE_sevcer", "\350\200\203\345\213\244\345\233\276\345\203\217", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(reg), QCoreApplication::translate("FACE_sevcer", "\346\263\250\345\206\214", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(select), QCoreApplication::translate("FACE_sevcer", "\346\237\245\350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FACE_sevcer: public Ui_FACE_sevcer {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FACE_SEVCER_H
