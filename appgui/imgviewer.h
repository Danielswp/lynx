#ifndef IMGVIEWER_H
#define IMGVIEWER_H

#include <QLabel>
#include <QPixmap>

class ImgViewer : public QLabel
{
    Q_OBJECT
public:
    explicit ImgViewer(QWidget *parent = nullptr);

    void openImg(const QString& path);

protected:
    void dragEnterEvent(QDragEnterEvent *event) override;
    void dropEvent(QDropEvent *event) override;
    void resizeEvent(QResizeEvent *event) override;

private:
    // 按当前控件大小重新生成显示用的 pixmap
    void updateScaledPixmap();

    // 保存原始图片，避免重复缩放导致画质/尺寸累积变化
    QPixmap m_srcPixmap;
};

#endif // IMGVIEWER_H
