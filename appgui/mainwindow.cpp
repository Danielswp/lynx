#include "mainwindow.h"
#include "imgviewer.h"
#include "ui_mainwindow.h"

#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : SARibbonMainWindow(parent
    , SARibbonMainWindowStyleFlag::UseRibbonMenuBar
    | SARibbonMainWindowStyleFlag::UseNativeFrame)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // SARibbonBar
    {
        SARibbonBar* ribbon = ribbonBar();
        ribbon->setRibbonStyle(SARibbonBar::RibbonStyleCompactThreeRow);
        ribbon->setApplicationButtonVerticalExpansion(false);

        SARibbonCategory* cate_main = ribbon->addCategoryPage(tr("Main"));
        SARibbonPanel* panel_opt = cate_main->addPanel(tr("Operations"));

        QAction* act_open = new QAction(QIcon(":/themes/Light/popout.svg"), tr("Open"), this);
        panel_opt->addLargeAction(act_open);

        connect(act_open, &QAction::triggered, this, [&]{
            QString path = QFileDialog::getOpenFileName(this, "选择图片", QString(),
                    "图片文件 (*.png *.jpg *.jpeg *.bmp *.gif *.webp);;所有文件 (*)");
            if(path.isEmpty())return;
            img_viewer->openImg(path);
        });


        SARibbonCategory* category_todo = ribbon->addCategoryPage(tr("TODO"));
        SARibbonPanel* panel2 = category_todo->addPanel(tr("Other"));
        QAction* act2 = new QAction(QIcon(":/themes/Light/refresh.svg"), tr("Save"), this);
        QAction* act3 = new QAction(QIcon(":/themes/Light/popout.svg"), tr("Save"), this);
        panel2->addAction(act2);
        panel2->addLargeAction(act3);
    }

    // Image Viewer
    {
        img_viewer = new ImgViewer(this);
        setCentralWidget(img_viewer);

        // QPixmap pixmap(":/themes/dynamicwavform.gif");
        // img_viewer->setPixmap(pixmap);


    }




}

MainWindow::~MainWindow()
{
    delete ui;
}

