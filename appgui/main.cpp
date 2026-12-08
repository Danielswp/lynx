#include "mainwindow.h"
#include "cvlib.h"

#include <QDebug>
#include <QApplication>

#include <opencv2/opencv.hpp>

// int main(int argc, char *argv[])
// {
//     const char *kImgPath = "E:/Project/lynx/appgui/themes/stringlistmodel.png";

//     cv::Mat img = cv::imread(kImgPath);
//     if (img.empty()) {
//         qDebug() << "imread failed, path =" << kImgPath;
//         return 1;
//     }

//     cv::imshow("Example1", img);
//     cv::waitKey(0);      // 必须有：否则窗口会随程序退出立刻消失
//     return 0;
// }





int main(int argc, char *argv[])
{
#if (QT_VERSION < QT_VERSION_CHECK(6, 0, 0))
    QApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
    QApplication::setAttribute(Qt::AA_UseHighDpiPixmaps);
#endif
    QApplication a(argc, argv);

    MainWindow w;
    w.show();

    qDebug() << "Add" << add(1,4);
    Foo f;

    return a.exec();
}
