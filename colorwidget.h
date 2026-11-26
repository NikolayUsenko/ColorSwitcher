#ifndef COLORWIDGET_H
#define COLORWIDGET_H
#include <QColor>
#include <QVector>
#include <QWidget>
class ColorWidget : public QWidget
{
    Q_OBJECT
public:
    explicit ColorWidget(QWidget *parent = nullptr);
    ~ColorWidget() override;
    void addColor(const QColor &c);
    void resetPalette();
    QColor currentColor() const;
    void stepForward(); // следующий цвет
    void stepBackward(); // предыдущий цвет
    void setRandomColor();
    void toggleBlink(); // переключение между цветом и чёрным
signals:
    // Собственный сигнал: цвет изменился. Демонстрирует связку "событие -> сигнал".
        void colorChanged(const QColor &color);
protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
private:
    QVector<QColor> m_palette;
    int m_index;
    bool m_blinkOn;
    QColor m_blinkBackup;
    static QVector<QColor> defaultPalette();
    void emitCurrent();
};
#endif // COLORWIDGET_H