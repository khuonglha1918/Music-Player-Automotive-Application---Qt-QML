#ifndef CUSTOMIMAGE_H
#define CUSTOMIMAGE_H

#include <QQuickPaintedItem>
#include <QImage>
#include <QString>

class CustomImage : public QQuickPaintedItem
{
    Q_OBJECT
    Q_PROPERTY(QString source READ source WRITE setSource NOTIFY sourceChanged)
    Q_PROPERTY(qreal radius READ radius WRITE setRadius NOTIFY radiusChanged)

public:
    explicit CustomImage(QQuickItem *parent = nullptr);
    void paint(QPainter *painter) override;
    QString source() const;
    qreal radius() const;

public slots:
    void setSource(const QString &source);
    void setImage(QImage image);
    void setRadius(qreal radius);

private:
    QImage m_image;
    QString m_source;
    qreal m_radius = 0.0;

signals:
    void sourceChanged();
    void radiusChanged();
};

#endif // CUSTOMIMAGE_H
