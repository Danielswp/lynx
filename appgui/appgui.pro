QT += core gui
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++20

# INCLUDEPATH += $$PWD/../../3rdparty/md4c/src
# LIBS += -L"$$PWD/../../3rdparty/md4c/build/src/Debug" -lmd4c-html -lmd4c
LIBS += -luser32

SOURCES += \
    main.cpp \
    mainwindow.cpp \
    SARibbon.cpp \

HEADERS += \
    mainwindow.h \
    SARibbon.h \

FORMS += \
    mainwindow.ui \

# RESOURCES += \
#     Resources/resources.qrc \

