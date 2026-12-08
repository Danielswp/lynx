QT += core gui
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TEMPLATE = lib
TARGET = cv_lib
CONFIG(debug, debug|release) {
    DESTDIR = $$PWD/../bin/debug
} else {
    DESTDIR = $$PWD/../bin/release
}

DEFINES += CVLIB_LIBRARY

INCLUDEPATH += $$PWD/../include

OPENCV_HOME = C:/opencv/build
INCLUDEPATH += $$OPENCV_HOME/include $$OPENCV_HOME/include/opencv2
CONFIG(debug, debug|release) {
    LIBS += -L$$OPENCV_HOME/x64/vc15/lib \
                -lopencv_world344d \
} else {
    LIBS += -L$$OPENCV_HOME/x64/vc15/lib \
                -lopencv_world344 \
}



SOURCES += \
    cvlib.cpp \


HEADERS += \
    cvlib.h \

FORMS += \




