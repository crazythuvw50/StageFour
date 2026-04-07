#include "face_sevcer.h"
#include "qsqlerror.h"
#include "qsqlquery.h"
#include "ui_face_sevcer.h"

#include <QDateTime>
#include <QThread>

FACE_sevcer::FACE_sevcer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::FACE_sevcer)
{
    ui->setupUi(this);
    connect(&mserver, &QTcpServer::newConnection, this, &FACE_sevcer::accept_client);
    mserver.listen(QHostAddress::Any,9999);//监听，启动服务器
    bsize = 0;

    //给模型绑定表格
    model.setTable("employee");
    //创建一个线程
    QThread *thread = new QThread();
    //把QFaceObject对象移动到thread线程中执行
    fobj.moveToThread(thread);
    //启动线程
    thread->start();
    connect(this,&FACE_sevcer::query,&fobj,&QFaceObject::face_query);
    //关联QFaceObject对象里面的send_faceid信号
    connect(&fobj,&QFaceObject::send_faceid,this, &FACE_sevcer::recv_faceid);
}

FACE_sevcer::~FACE_sevcer()
{
    delete ui;
}


//接收客户端数据
void FACE_sevcer::accept_client(){
    //获取客户端通信的套接字
    msocket = mserver.nextPendingConnection();
    //当客户端有数据到达会发送read信号
    connect(msocket,&QTcpSocket::readyRead,this,&FACE_sevcer::read_data);

}


//读取客户端发送的数据
void FACE_sevcer::read_data(){
    QDataStream stream(msocket);//把套接字绑定到数据流
    stream.setVersion(QDataStream::Qt_5_14);
    if(bsize == 0){
        if(msocket->bytesAvailable()<(quint64)sizeof(bsize)) return;
        //采集数据长度
        stream>>bsize;

    }

    if(msocket->bytesAvailable() < bsize)//说明数据还没发送完成，返回持续等待
    {
        return;
    }

    QByteArray data;
    stream>>data;
    bsize = 0;
    if(data.size() == 0) //没有读取到数据
    {
        return;
    }

    //显示图片
    QPixmap mmp;
    mmp.loadFromData(data,"jpg");
    mmp = mmp.scaled(ui->PICLB->size());
    ui->PICLB->setPixmap(mmp);


    //识别人脸
    cv::Mat FaceImage;
    std::vector<uchar>decode;
    decode.resize(data.size());
    memcpy(decode.data(),data.data(),data.size());

    FaceImage = cv::imdecode(decode,cv::IMREAD_COLOR);
    //int faceid = fobj.face_query(FaceImage);//消耗资源较多
    emit query(FaceImage);


}
void FACE_sevcer::recv_faceid(int64_t faceid){
    //从数据库中查询faceid对应的个人信息
    //给模型设置过滤器
    qDebug()<<"faceID:"<<faceid;
    if(faceid < 0){
        QString sdmsg =QString("{\"employeeID\":\"\",\"name\":\"\",\"department\":\"\",\"time\":\"\"}");
         msocket->write(sdmsg.toUtf8());
        return ;
    }
    model.setFilter(QString("faceID=%1").arg(faceid));
    //查询
    model.select();
    //判断是否查询到数据
    if(model.rowCount() == 1){
        //工号，姓名，部门，时间
        //{"employeeID":%1,name:%2,department:软件,time:%3}
        QSqlRecord record = model.record(0);
        QString sdmsg = QString("{\"employeeID\":\"%1\",\"name\":\"%2\",\"department\":\"软件\",\"time\":\"%3\"}")
                            .arg(record.value("employeeID").toString()).arg(record.value("name").toString())
                            .arg(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
        //把数据写入数据库---考勤表
        QString insertSql = QString("insert into attendance(employeeID) values('%1')").arg(record.value("employeeID").toString());
        QSqlQuery query;
        if(!query.exec(insertSql))
        {
            QString sdmsg = QString("{\"employeeID\":\"\",\"name\":\"\",\"department\":\"\",\"time\":\"\"}");
            msocket->write(sdmsg.toUtf8());//把打包好的数据发送给客户端
            qDebug()<<query.lastError().text();
            return ;
        }
        else
        {
            msocket->write(sdmsg.toUtf8());//把打包好的数据发送给客户端
        }

    }
}