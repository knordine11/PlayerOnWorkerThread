#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include "worker.h"
#include <QThread>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();
    Worker worker;

signals:
    void fileChanged(QString filename);
    void stopPlayer();

public slots:

private slots:
    void on_cboWaveFiles_currentTextChanged(const QString &arg1);

    void on_btnKill_clicked();

private:
    Ui::Widget *ui;
    QString filename;
};
#endif // WIDGET_H
