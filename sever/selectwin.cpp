#include "selectwin.h"
#include "ui_selectwin.h"
#include <QMessageBox>
#include <QFile>
#include <QItemSelectionModel>
#include <QSqlError>
#include <QTextStream>
#include <QDateTime>
#include <QDir>
#include <QSqlQuery>
#include <QHeaderView>

SelectWin::SelectWin(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SelectWin)
{
    ui->setupUi(this);
    model = new QSqlTableModel();
}

SelectWin::~SelectWin()
{
    delete ui;
}




void SelectWin::on_SelectButton_clicked()
{
    if(ui->employeeButton->isChecked()){
        model->setTable("employee");//设置员工表格
    }
    if(ui->KaoqinButton->isChecked()){
        model->setTable("attendance");
    }
    //查询
    model->select();
    ui->tableView->setModel(model);
    ui->tableView->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableView->resizeColumnsToContents();
}

void SelectWin::on_DelButton_clicked()
{
    QItemSelectionModel *selectionModel = ui->tableView->selectionModel();
    if(!selectionModel->hasSelection()){
        QMessageBox::warning(this, "警告", "请先选择要删除的员工！");
        return;
    }

    QModelIndexList selectedRows = selectionModel->selectedRows();
    if(selectedRows.isEmpty()){
        QMessageBox::warning(this, "警告", "请先选择要删除的员工！");
        return;
    }

    if(!ui->employeeButton->isChecked()){
        QMessageBox::warning(this, "警告", "删除功能仅适用于员工数据！");
        return;
    }

    int row = selectedRows.first().row();
    QModelIndex headfileIndex = model->index(row, model->fieldIndex("headfile"));
    QString headfile = model->data(headfileIndex).toString();

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "确认删除", "确定要删除选中的员工及其照片吗？",
                                  QMessageBox::Yes|QMessageBox::No);
    if(reply == QMessageBox::No){
        return;
    }

    if(!headfile.isEmpty()){
        QFile file(headfile);
        if(file.exists()){
            file.remove();
        }
    }

    model->removeRow(row);
    if(model->submitAll()){
        QMessageBox::information(this, "提示", "删除成功！");
        model->select();
    }else{
        QMessageBox::warning(this, "警告", "删除失败：" + model->lastError().text());
    }
}

void SelectWin::on_ExportButton_clicked()
{
    QString tableName;
    if(ui->employeeButton->isChecked()){
        tableName = "employee";
    } else if(ui->KaoqinButton->isChecked()){
        tableName = "attendance";
    } else {
        QMessageBox::warning(this, "警告", "请先选择要导出的表格！");
        return;
    }

    QString exportDirPath = "C:/Users/GYF/Desktop/WH2506/severchange/build/Desktop_Qt_6_10_2_MinGW_64_bit-Debug/debug/data";
    QDir exportDir(exportDirPath);
    if(!exportDir.exists()){
        if(!exportDir.mkpath(".")){
            QMessageBox::warning(this, "警告", "无法创建导出目录！");
            return;
        }
    }

    QString timestamp = QDateTime::currentDateTime().toString("yyyyMMdd_hhmmss");
    QString filePath = exportDirPath + "/" + tableName + "_" + timestamp + ".csv";

    QFile file(filePath);
    if(!file.open(QIODevice::WriteOnly | QIODevice::Text)){
        QMessageBox::warning(this, "警告", "无法创建文件：" + filePath);
        return;
    }

    QByteArray bom;
    bom.append(0xEF);
    bom.append(0xBB);
    bom.append(0xBF);
    file.write(bom);

    QTextStream out(&file);

    if(ui->employeeButton->isChecked()){
        for(int i = 0; i < model->columnCount(); i++){
            if(i > 0) out << ",";
            out << model->headerData(i, Qt::Horizontal).toString();
        }
        out << "\n";

        for(int row = 0; row < model->rowCount(); row++){
            for(int col = 0; col < model->columnCount(); col++){
                if(col > 0) out << ",";
                QString data = model->data(model->index(row, col)).toString();
                if(data.contains(",") || data.contains("\"") || data.contains("\n")){
                    data = "\"" + data.replace("\"", "\"\"") + "\"";
                }
                out << data;
            }
            out << "\n";
        }
    } else if(ui->KaoqinButton->isChecked()){
        out << "attendanceID,employeeID,姓名,性别,考勤时间\n";

        QSqlQuery query;
        QString sql = "SELECT a.attendanceID, a.employeeID, e.name, e.sex, a.attendanceTime "
                      "FROM attendance a "
                      "LEFT JOIN employee e ON a.employeeID = e.employeeID "
                      "ORDER BY a.attendanceTime DESC";

        if(query.exec(sql)){
            while(query.next()){
                QStringList rowData;
                for(int i = 0; i < 5; i++){
                    QString data = query.value(i).toString();
                    if(data.contains(",") || data.contains("\"") || data.contains("\n")){
                        data = "\"" + data.replace("\"", "\"\"") + "\"";
                    }
                    rowData << data;
                }
                out << rowData.join(",") << "\n";
            }
        }
    }

    file.close();
    QMessageBox::information(this, "提示", "导出成功！\n文件路径：" + filePath);
}




