#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    this->setWindowTitle("Player Thread Example");
    connect(this,&Widget::fileChanged, &worker, &Worker::updateFilename);
    connect(this,&Widget::stopPlayer,&worker, &Worker::stopPlay);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_cboWaveFiles_currentTextChanged(const QString &filename)
{
    qDebug() << "starting..." << filename;
    emit fileChanged(filename);
    worker.start();
}


void Widget::on_btnKill_clicked()
{
    qDebug() << "quit worker...";
    emit stopPlayer();
    if(worker.isRunning()){
        worker.quit();
    }
}

