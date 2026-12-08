#include "imgviewer.h"

#include <QFileInfo>
#include <QDropEvent>
#include <QMimeData>
#include <QDragEnterEvent>
#include <QResizeEvent>
#include <QSizePolicy>


ImgViewer::ImgViewer(QWidget *parent)
    : QLabel{parent}
{
    // 关键：让控件尺寸完全由父布局决定，不随图片大小变化
    // 否则会出现「图片尺寸 -> 控件尺寸 -> 下次拖入的缩放尺寸」的连锁变化
    setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    setMinimumSize(1, 1);   // 防止窗口被压成 0 尺寸

    setAcceptDrops(true);
    setAlignment(Qt::AlignCenter);
    setText("把图片拖到这里");
    setStyleSheet("border: 2px dashed #aaa;");
}

void ImgViewer::openImg(const QString &path)
{
    QPixmap pix(path);
    if (pix.isNull()) return;

    // 只保存原图，不保存缩放后的结果
    m_srcPixmap = pix;
    setText(QString());     // 清掉占位文字
    updateScaledPixmap();
}

void ImgViewer::updateScaledPixmap()
{
    if (m_srcPixmap.isNull()) return;

    const QSize avail = contentsRect().size();
    if (avail.isEmpty()) return;

    QPixmap scaled;
    if (m_srcPixmap.size().width() > avail.width() || m_srcPixmap.size().height() > avail.height())
        scaled = m_srcPixmap.scaled(avail, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    else
        scaled = m_srcPixmap;   // 小图按原始尺寸显示，不做拉伸

    setPixmap(scaled);
}

void ImgViewer::resizeEvent(QResizeEvent *event)
{
    QLabel::resizeEvent(event);
    updateScaledPixmap();   // 窗口尺寸变化时按原图重新适配
}

void ImgViewer::dragEnterEvent(QDragEnterEvent *event)
{
    // 只有携带文件 URL 且是图片才接受，否则鼠标显示禁止图标
    if (event->mimeData()->hasUrls()) {
        const QUrl url = event->mimeData()->urls().first();
        const QString path = url.toLocalFile();
        static const QStringList exts = {"png", "jpg", "jpeg", "bmp", "gif", "webp"};
        if (exts.contains(QFileInfo(path).suffix().toLower())) {
            event->acceptProposedAction();
            return;
        }
    }
    event->ignore();
}

void ImgViewer::dropEvent(QDropEvent *event)
{
    QString path = event->mimeData()->urls().first().toLocalFile();
    openImg(path);
    event->acceptProposedAction();
}
