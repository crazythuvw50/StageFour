#include "face_recognition.h"
#include <QJsonDocument>
#include <QJsonParseError>
#include <QJsonObject>
#include <QBuffer>
#include <ui_face_recognition.h>
face_recognition::face_recognition(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::face_recognition)
{
    ui->setupUi(this);
#ifdef WIN32
    //打开摄像头
    cap.open(0);
    //导入级联分类器文件
    cascade.load("E:/Face_config/opencv452/etc/haarcascades/haarcascade_frontalface_alt2.xml");
#else
    //打开摄像头
    cap.open("/dev/video7");
    //导入级联分类器文件
    cascade.load("./haarcascade_frontalface_alt2.xml");


#endif
    //启动定时器事件
    startTimer(100);
    //断开链接时发送diconnected信号，连接时发送connecte信号
    connect(&msocket,&QTcpSocket::disconnected,this,&face_recognition::start_connect);
    connect(&msocket,&QTcpSocket::connected,this,&face_recognition::stop_connect);
    //关联接受数据的槽函数
    connect(&msocket,&QTcpSocket::readyRead,this,&face_recognition::recv_data);

    //定时器链接服务器
    connect(&mtimer,&QTimer::timeout,this,&face_recognition::timer_connect);
    //启动定时器
    mtimer.start(5000);//每5s链接一次，直到成功
    flag = 0;
    ui->widgetlb->hide();
}

face_recognition::~face_recognition()
{
    delete ui;
}

void face_recognition::timerEvent(QTimerEvent *e)
{
    //采集数据
    Mat srcImage;
    if (cap.grab())
    {
        cap.read(srcImage); // 读取一帧数据。
    }
    //把图片大小设置与显示大小一样大
    cv::resize(srcImage,srcImage,Size(480,480));
    if(srcImage.data == nullptr) return;
    //把opencv里面的mat格式数据（bgr）转化为qt的qimage（rgb）
    cvtColor(srcImage, srcImage, COLOR_BGR2RGB);
    QImage image = QImage((const unsigned char*)(srcImage.data), srcImage.cols, srcImage.rows, QImage::Format_RGB888);
    QPixmap mmp = QPixmap::fromImage(image);
    ui->video->setPixmap(mmp);


    Mat grayImage;
    //转灰度图
    cvtColor(srcImage, grayImage, COLOR_BGR2GRAY);
    //检测人脸数据
    std::vector<Rect> faces;
    cascade.detectMultiScale(grayImage, faces,1.1,3,0,cv::Size(150,150));
    if(faces.size()>0 && flag >= 0)
    {

       Rect faceRect = faces.at(0); //第一个人脸的矩形框
       //rectangle(srcImage, faceRect, Scalar(0, 255, 0)); //在原图上画出矩形框
       ui->headPIC->move(faceRect.x,faceRect.y); //把人脸矩形框移动到headPIC标签上


       if(flag > 2){
           //把mat数据转换为qbyte----编码成jpg
           // std::vector<uchar>buf;
           // cv::imencode(".jpg",srcImage,buf);
           // QByteArray byte((const char*)buf.data(),buf.size());

           //qimage转化为qbytearray
           QByteArray byte;
           QBuffer buffer(&byte);
           buffer.open(QIODevice::WriteOnly);
           image.save(&buffer,"jpg");
           buffer.close();


           //准备发送
           quint64 backsize = byte.size();
           QByteArray sendData;
           QDataStream stream(&sendData,QIODevice::WriteOnly);

           #ifdef WIN32
           stream.setVersion(QDataStream::Qt_5_14);
           #else
           stream.setVersion(QDataStream::Qt_5_7);
           #endif

           stream<<backsize<<byte;
           //发送
           msocket.write(sendData);
           flag = -2;

           faceMat = srcImage(faceRect);

           imwrite("./face.jpg",faceMat);
        }
       flag++;
    }
    if(faces.size() == 0){
        //人脸框移动到中心
        ui->headPIC->move(100,60);
        ui->widgetlb->hide();
        flag = 0;

    }
}

void face_recognition::recv_data()
{
    QByteArray array = msocket.readAll();
    //JSON解析
    QJsonParseError err;
    QJsonDocument doc = QJsonDocument::fromJson(array,&err);
    if(err.error != QJsonParseError::NoError)
    {
        qDebug()<<"json数据错误";
        return;
    }
    QJsonObject obj = doc.object();
    QString employeeID = obj.value("employeeID").toString();
    QString name = obj.value("name").toString();
    QString department = obj.value("department").toString();
    QString timestr = obj.value("time").toString();
    ui->numberEdit->setText(employeeID);
    ui->nameEdit->setText(name);
    ui->departmentEdit->setText(department);
    ui->timeEdit->setText(timestr);
    //通过样式来显示图片
    ui->headLB->setStyleSheet("border-radius:75px;border-image:url(./face.jpg);");
    ui->widgetlb->show();

}

void face_recognition::timer_connect()
{
    //链接服务器
    msocket.connectToHost("192.168.103.22",9999);
    qDebug()<<"正在链接服务器";
}

void face_recognition::stop_connect()
{
    mtimer.stop();
    qDebug()<<"成功链接服务器";
}

void face_recognition::start_connect()
{
    mtimer.start(5000);//每5s链接一次，直到成功
    qDebug()<<"断开链接";
}
