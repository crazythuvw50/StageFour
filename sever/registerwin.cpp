#include "registerwin.h"
#include "qsqlerror.h"
#include "qsqlquery.h"
#include "ui_registerwin.h"
#include <QFileDialog>
#include <qfaceobject.h>
#include <QSqlTableModel>
#include <QSqlRecord>
#include <QMessageBox>
#include <QDir>

RegisterWin::RegisterWin(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::RegisterWin)
{
    ui->setupUi(this);
}

RegisterWin::~RegisterWin()
{
    delete ui;
}

void RegisterWin::timerEvent(QTimerEvent *e)
{

    //获取摄像头数据显示在界面

    if(cap.isOpened()){
        cap>>image;
        if(image.data == NULL) return;
    }
    cv::Mat rgbImage;
    cv::cvtColor(image,rgbImage,cv::COLOR_BGR2RGB);
    QImage qImg(rgbImage.data,rgbImage.cols,rgbImage.rows,rgbImage.step1(),QImage::Format_RGB888);
    //在qt界面上显示
    QPixmap mmp = QPixmap::fromImage(qImg);
    mmp = mmp.scaledToWidth(ui->headpic->width());
    ui->headpic->setPixmap(mmp);

}

void RegisterWin::on_remake_clicked()
{
    //清空数据
    ui->nameEdit->clear();
    ui->birthEdit->setDate(QDate::currentDate());
    ui->addressEdit->clear();
    ui->phoneEdit->clear();
    ui->picfile->clear();
}


void RegisterWin::on_addpic_clicked()
{
    //通过文件对话框选中文件路径
    QString filepath = QFileDialog::getOpenFileName(this);
    ui->picfile->setText(filepath);
    //显示图片
    QPixmap mmp(filepath);
    mmp = mmp.scaledToWidth(ui->headpic->width());
    ui->headpic->setPixmap(mmp);
}

#if 0
void RegisterWin::on_register_2_clicked()
{
    QString picfile = ui->picfile->text();
    //通过照片，结合面部对象模块得到faceid
    QFaceObject  faceobj;
    cv::Mat image = cv::imread(picfile.toUtf8().data());
    int faceID = faceobj.face_register(image); // 每次返回不同：1、2、3、4...
    //把头像保存到一个固定路径下
    QString headfile = QString("./data/%1.jpg").arg(QString(ui->nameEdit->text().toUtf8().toBase64()));
    cv::imwrite(headfile.toUtf8().data(),image);


    //把个人信息存到表
    QSqlTableModel model;
    model.setTable("employee");//设置表名
    QSqlRecord record = model.record();
    //设置数据
    record.setValue("name",ui->nameEdit->text());
    record.setValue("sex",ui->manButton->isChecked()?"男":"女");
    record.setValue("birthday",ui->birthEdit->text());
    record.setValue("address",ui->addressEdit->text());
    record.setValue("phone",ui->phoneEdit->text());
    record.setValue("faceID",faceID);
    //头像路径
    record.setValue("headfile",headfile);
    //把记录插入到数据库表格中
    bool ret = model.insertRecord(0,record);


    //提示成功
    if(ret){
        QMessageBox::information(this,"注册提示","注册成功");
        //提交
        model.submitAll();
    }else{
        QMessageBox::information(this,"注册提示","注册失败");
    }
}
#endif
// 修复后：支持无限注册，和第二版完全一致
void RegisterWin::on_register_2_clicked()
{
    // 1. 先判断是否选择图片
    QString picfile = ui->picfile->text();
    if(picfile.isEmpty()){
        QMessageBox::warning(this,"警告","请先选择或拍摄头像照片");
        return ;
    }

    // 2. 加载图片并判断是否为空
    cv::Mat image = cv::imread(picfile.toUtf8().data());
    if(image.empty()){
        QMessageBox::warning(this,"错误","无法加载头像图片");
        return ;
    }

    // 3. 人脸注册
    QFaceObject  faceObj;
    int faceID = faceObj.face_register(image);

    // 4. 判断人脸注册是否成功
    if(faceID < 0){
        QMessageBox::warning(this,"注册失败","人脸注册失败");
        return ;
    }

    // ===================== 关键修复 1 =====================
    // 自动创建 ./data 目录，防止目录不存在导致保存失败
    QDir dir;
    if(!dir.exists("./data")){
        dir.mkpath("./data");
    }
    // ======================================================

    // 5. 保存头像
    QString headfile = QString("./data/%1.jpg").arg(QString(ui->nameEdit->text().toUtf8().toBase64()));

    // ===================== 关键修复 2 =====================
    // 判断图片是否保存成功，防止写入失败
    if(!cv::imwrite(headfile.toUtf8().data(),image)){
        QMessageBox::warning(this,"错误","保存头像失败！");
        return;
    }
    // ======================================================

    // 6. 插入数据库
    QSqlTableModel model;
    model.setTable("employee");
    QSqlRecord record = model.record();

    record.setValue("name",ui->nameEdit->text());
    record.setValue("sex",ui->manButton->isChecked()?"男":"女");
    record.setValue("birthday",ui->birthEdit->text());
    record.setValue("address",ui->addressEdit->text());
    record.setValue("phone",ui->phoneEdit->text());
    record.setValue("faceID",faceID);
    record.setValue("headfile",headfile);

    bool ret = model.insertRecord(0,record);

    if(ret){
        model.submitAll(); // 先提交！
        QMessageBox::information(this,"注册提示","注册成功");
    }else{
        QMessageBox::warning(this,"注册失败", model.lastError().text());
    }
}
void RegisterWin::on_openvedio_clicked()
{
    if(ui->openvedio->text() == "打开摄像头"){
        //打开摄像头
        if(cap.open(0)){
        ui->openvedio->setText("关闭摄像头");
        //启动定时器事件
        timerid = startTimer(100);
        }
    }else{
        killTimer(timerid);//关闭定时器事件
        ui->openvedio->setText("打开摄像头");
        //关闭摄像头
        cap.release();

    }
}

#if 0
void RegisterWin::on_camera_clicked()
{
    //保存数据
    QString headfile = QString("./data/%1.jpg").arg(QString(ui->nameEdit->text().toUtf8().toBase64()));
    ui->picfile->setText(headfile);
    cv::imwrite(headfile.toUtf8().data(),image);
    killTimer(timerid);//关闭定时器事件
    ui->openvedio->setText("打开摄像头");
    //关闭摄像头
    cap.release();
}
#endif
void RegisterWin::on_camera_clicked()
{
    if(image.empty()){
        QMessageBox::warning(this,"警告","未获取到摄像头图像");
        return ;
    }

    // 创建目录
    QDir dir;
    if(!dir.exists("./data")){
        dir.mkpath("./data");
    }

    QString headfile = QString("./data/%1.jpg").arg(QString(ui->nameEdit->text().toUtf8().toBase64()));
    ui->picfile->setText(headfile);
    cv::imwrite(headfile.toUtf8().data(),image);

    killTimer(timerid);
    ui->openvedio->setText("打开摄像头");
    cap.release();
}
