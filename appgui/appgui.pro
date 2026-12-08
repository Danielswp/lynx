QT += core gui
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++20

TEMPLATE = app
TARGET = lynxViewer
CONFIG(debug, debug|release) {
    DESTDIR = $$PWD/../bin/debug
    LIBS += -L"$$PWD/../bin/debug" -lcv_lib
} else {
    DESTDIR = $$PWD/../bin/release
    LIBS += -L"$$PWD/../bin/release" -lcv_lib
}

LIBS += -luser32

INCLUDEPATH += $$PWD/../cv $$PWD/../include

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
    imgviewer.cpp \
    main.cpp \
    mainwindow.cpp \
    SARibbon.cpp \

HEADERS += \
    imgviewer.h \
    mainwindow.h \
    SARibbon.h \

FORMS += \
    mainwindow.ui \

RESOURCES += \
    resource.qrc

