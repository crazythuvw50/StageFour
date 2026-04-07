
QT +=  widgets network

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    main.cpp \
    face_recognition.cpp

HEADERS += \
    face_recognition.h

FORMS += \
    face_recognition.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
win32{
#添加opencv，seetaface头文件
INCLUDEPATH += E:\Face_config\opencv452\include
INCLUDEPATH += E:\Face_config\opencv452\include\opencv2
INCLUDEPATH += E:\Face_config\SeetaFace\include
INCLUDEPATH += E:\Face_config\SeetaFace\include\seeta
#添加opencv，seetace的库
LIBS+=E:\Face_config\opencv452\x64\mingw\lib\libopencv*
LIBS+=E:\Face_config\SeetaFace\lib\libSeeta*
}
#linux环境下
unix{
LIBS += -L/opt/opencv4-arm/lib -lopencv_world
INCLUDEPATH += /opt/opencv4-arm/include/opencv4
INCLUDEPATH += /opt/opencv4-arm/include/opencv4/opencv2
INCLUDEPATH += /opt/opencv4-arm/include
}
RESOURCES +=