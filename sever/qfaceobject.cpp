#include "qfaceobject.h"
#include "qdebug.h"

QFaceObject::QFaceObject(QObject *parent)
    : QObject{parent}
{
    //初始化
    seeta::ModelSetting FDmode("E:/Face_config/SeetaFace/bin/model/fd_2_00.dat",seeta::ModelSetting::CPU,0);
    seeta::ModelSetting PDmode("E:/Face_config/SeetaFace/bin/model/pd_2_00_pts5.dat",seeta::ModelSetting::CPU,0);
    seeta::ModelSetting FRmode("E:/Face_config/SeetaFace/bin/model/fr_2_10.dat",seeta::ModelSetting::CPU,0);
    this->fengineptr = new seeta::FaceEngine(FDmode,PDmode,FRmode);

    //导入已经有的人脸数据库
    this->fengineptr->Load("./face.db");
}

QFaceObject::~QFaceObject()
{
    delete fengineptr;
}

int64_t QFaceObject::face_register(cv::Mat &faceimage)
{
    //把opencv的mat数据转为seetaface的数据
    SeetaImageData simage;
    simage.data = faceimage.data;
    simage.width = faceimage.cols;
    simage.height = faceimage.rows;
    simage.channels = faceimage.channels();
    int64_t faceid = this->fengineptr->Register(simage);  //注册返回一个人脸的id
    if(faceid>=0){
        fengineptr->Save("./face.db");
    }
    return faceid;
}
#if 0
int64_t QFaceObject::face_register(cv::Mat &faceimage)
{
    // 检查图像连续性
    if (!faceimage.isContinuous()) {
        qDebug() << "图像不连续，将复制";
        faceimage = faceimage.clone();
    }

    SeetaImageData simage;
    simage.data = faceimage.data;
    simage.width = faceimage.cols;
    simage.height = faceimage.rows;
    simage.channels = faceimage.channels();

    qDebug() << "调用 Register，图像尺寸:" << simage.width << "x" << simage.height << "channels:" << simage.channels;
    int64_t faceid = this->fengineptr->Register(simage);
    qDebug() << "Register 返回:" << faceid;

    if (faceid > 0) {
        int saveRet = fengineptr->Save("./face.db");
        qDebug() << "Save face.db 返回值:" << saveRet;
    }
    return faceid;
}
#endif
int QFaceObject::face_query(cv::Mat &faceimage)
{
    //把opencv的mat数据转为seetaface的数据
    SeetaImageData simage;
    simage.data = faceimage.data;
    simage.width = faceimage.cols;
    simage.height = faceimage.rows;
    simage.channels = faceimage.channels();
    float Similarty = 0;
    int64_t faceid = fengineptr->Query(simage,&Similarty);//运行时间较长
    if(Similarty > 0.6)
    {
        emit send_faceid(faceid);
    }else{
        emit send_faceid(-1);
    }
    return faceid;
}
