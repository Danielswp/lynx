#include "cvlib.h"

#include <iostream>
#include <QDebug>
#include <opencv2/opencv.hpp>

CVLIB_EXPORT int add(int a, int b)
{
    return a + b;
}

Foo::Foo(QObject *parent)
    : QObject(parent)
{
    const char *kImgPath = "E:/Project/lynx/appgui/themes/stringlistmodel.png";

    cv::Mat img = cv::imread(kImgPath);
    cv::namedWindow("Example1", cv::WINDOW_AUTOSIZE);
    if (img.empty()) {
        qDebug() << "imread failed, path =" << kImgPath;
    }else{
        cv::imshow("Example1", img);
    }



}

void Foo::doSomething()
{
    // TODO: 实现
}
