#ifndef WORKER_H
#define WORKER_H

#include <QObject>
#include <QThread>
#include <QMediaPlayer>
#include <QAudioOutput>

class Worker: public QThread
{
    Q_OBJECT
public:
    Worker();
    QMediaPlayer *m_player = nullptr;
    QAudioOutput *m_audioOutput = nullptr;

public slots:
    void PlayIt(QString filename="v43.wav");
    void updateFilename(QString filename);
    void stopPlay();

    // QThread interface
protected:
    virtual void run();

private:
    QString filename;
};

#endif // WORKER_H
