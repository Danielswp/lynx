#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "SARibbon.h"

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE


class ImgViewer;

class MainWindow : public SARibbonMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:
    Ui::MainWindow *ui;

    ImgViewer* img_viewer = nullptr;
};
#endif // MAINWINDOW_H
