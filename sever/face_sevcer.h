#ifndef FACE_SEVCER_H
#define FACE_SEVCER_H

#include <QMainWindow>
#include <QTcpSocket>
#include <QTcpServer>
#include <QFaceObject.h>
#include <QSqlTableModel>
#include <QSqlRecord>

QT_BEGIN_NAMESPACE
namespace Ui {
class FACE_sevcer;
}
QT_END_NAMESPACE

class FACE_sevcer : public QMainWindow
{
    Q_OBJECT

public:
    explicit FACE_sevcer(QWidget *parent = nullptr);
    ~FACE_sevcer() override;
signals:
    void query(cv::Mat& image);
protected slots:
    void accept_client();
    void read_data();
    void recv_faceid(int64_t faceid);
private:
    Ui::FACE_sevcer *ui;
    QTcpServer mserver;
    QTcpSocket *msocket;
    quint64 bsize;

    QFaceObject fobj;
    QSqlTableModel model;
};
#endif // FACE_SEVCER_H
