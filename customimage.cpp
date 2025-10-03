#include "customimage.h"
#include <QPainter>
#include <QPainterPath>
#include <QFile>
#include <QUrl>
#include <QDebug>

CustomImage::CustomImage(QQuickItem *parent)
    : QQuickPaintedItem(parent)
{
    setAntialiasing(true);
}

void CustomImage::paint(QPainter *painter)
{
    QPainterPath path;
    path.addRoundedRect(boundingRect(), m_radius, m_radius);

    painter->setClipPath(path);

    if (!m_image.isNull()) {
        painter->drawImage(boundingRect(), m_image);
    } else {
        painter->setPen(Qt::white);
        painter->drawText(boundingRect(), Qt::AlignCenter, "Image not available");
    }
}

QString CustomImage::source() const
{
    return m_source;
}

qreal CustomImage::radius() const
{
    return m_radius;
}

void CustomImage::setSource(const QString &source)
{
    if (m_source == source) return;
    m_source = source;
    QUrl imageUrl(source);
    QString filePath;

    if (imageUrl.isLocalFile() || source.startsWith(":/")) {
        filePath = imageUrl.toLocalFile();
        if (filePath.isEmpty()) filePath = source;
    } else {
        filePath = source;
    }

    if (m_image.load(filePath)) {
        update();
    } else {
        qWarning() << "Failed to load image from source: " << source;
        m_image = QImage();
        update();
    }

    emit sourceChanged();
}

void CustomImage::setImage(QImage image)
{
    m_image = image;
    update();
}

void CustomImage::setRadius(qreal radius)
{
    if (m_radius == radius) return;
    m_radius = radius;
    update();
    emit radiusChanged();
}
