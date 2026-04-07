#include "face_recognition.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    face_recognition w;
    w.show();
    return QCoreApplication::exec();
}
