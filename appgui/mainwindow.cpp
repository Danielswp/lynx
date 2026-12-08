#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : SARibbonMainWindow(parent
    , SARibbonMainWindowStyleFlag::UseRibbonMenuBar
    | SARibbonMainWindowStyleFlag::UseNativeFrame)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    SARibbonBar* ribbon = ribbonBar();
    ribbon->setRibbonStyle(SARibbonBar::RibbonStyleCompactThreeRow);
    ribbon->setApplicationButtonVerticalExpansion(false);

    SARibbonCategory* category = ribbon->addCategoryPage(tr("Main"));
    SARibbonPanel* panel = category->addPanel(tr("Operations"));

    QAction* act = new QAction(QIcon(":/icon/save.svg"), tr("Save"), this);
    panel->addLargeAction(act);
}

MainWindow::~MainWindow()
{
    delete ui;
}

