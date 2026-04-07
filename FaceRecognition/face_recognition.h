#ifndef FACE_RECOGNITION_H
#define FACE_RECOGNITION_H

#include <QMainWindow>
#include <opencv.hpp>
#include <QTcpSocket>
#include <QTimer>

using namespace cv;
using namespace std;
QT_BEGIN_NAMESPACE
namespace Ui {
class face_recognition;
}
QT_END_NAMESPACE

class face_recognition : public QMainWindow
{
    Q_OBJECT

public:
    face_recognition(QWidget *parent = nullptr);
    ~face_recognition();
    // 定时器事件
    void timerEvent(QTimerEvent *e);

protected slots:
    void recv_data();
private slots:
    void timer_connect();
    void stop_connect();
    void start_connect();

private:
    Ui::face_recognition *ui;

    //摄像头
    VideoCapture cap;
    //haar--级联分类器
    cv::CascadeClassifier cascade;
    //创建网络套接字，定时器
    QTcpSocket msocket;
    QTimer mtimer;

    //标志是否是同一个人进入到识别区域
    int flag;
    //保存人脸数据
    cv::Mat faceMat;
};
#endif // FACE_RECOGNITION_H
