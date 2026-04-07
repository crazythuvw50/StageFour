/********************************************************************************
** Form generated from reading UI file 'selectwin.ui'
**
** Created by: Qt User Interface Compiler version 5.14.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SELECTWIN_H
#define UI_SELECTWIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SelectWin
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QRadioButton *employeeButton;
    QRadioButton *KaoqinButton;
    QPushButton *SelectButton;
    QPushButton *DelButton;
    QPushButton *ExportButton;
    QTableView *tableView;

    void setupUi(QWidget *SelectWin)
    {
        if (SelectWin->objectName().isEmpty())
            SelectWin->setObjectName(QString::fromUtf8("SelectWin"));
        SelectWin->resize(877, 457);
        verticalLayout = new QVBoxLayout(SelectWin);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        employeeButton = new QRadioButton(SelectWin);
        employeeButton->setObjectName(QString::fromUtf8("employeeButton"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(12);
        employeeButton->setFont(font);

        horizontalLayout->addWidget(employeeButton);

        KaoqinButton = new QRadioButton(SelectWin);
        KaoqinButton->setObjectName(QString::fromUtf8("KaoqinButton"));
        KaoqinButton->setFont(font);

        horizontalLayout->addWidget(KaoqinButton);

        SelectButton = new QPushButton(SelectWin);
        SelectButton->setObjectName(QString::fromUtf8("SelectButton"));
        SelectButton->setFont(font);

        horizontalLayout->addWidget(SelectButton);

        DelButton = new QPushButton(SelectWin);
        DelButton->setObjectName(QString::fromUtf8("DelButton"));
        DelButton->setFont(font);

        horizontalLayout->addWidget(DelButton);

        ExportButton = new QPushButton(SelectWin);
        ExportButton->setObjectName(QString::fromUtf8("ExportButton"));
        ExportButton->setFont(font);

        horizontalLayout->addWidget(ExportButton);


        verticalLayout->addLayout(horizontalLayout);

        tableView = new QTableView(SelectWin);
        tableView->setObjectName(QString::fromUtf8("tableView"));

        verticalLayout->addWidget(tableView);


        retranslateUi(SelectWin);

        QMetaObject::connectSlotsByName(SelectWin);
    } // setupUi

    void retranslateUi(QWidget *SelectWin)
    {
        SelectWin->setWindowTitle(QCoreApplication::translate("SelectWin", "Form", nullptr));
        employeeButton->setText(QCoreApplication::translate("SelectWin", "\345\221\230\345\267\245", nullptr));
        KaoqinButton->setText(QCoreApplication::translate("SelectWin", "\350\200\203\345\213\244", nullptr));
        SelectButton->setText(QCoreApplication::translate("SelectWin", "\346\237\245\350\257\242", nullptr));
        DelButton->setText(QCoreApplication::translate("SelectWin", "\345\210\240\351\231\244", nullptr));
        ExportButton->setText(QCoreApplication::translate("SelectWin", "\345\257\274\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SelectWin: public Ui_SelectWin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SELECTWIN_H
