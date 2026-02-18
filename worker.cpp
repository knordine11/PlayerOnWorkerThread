#include "worker.h"
#include <QThread>
#include <QDebug>
#include <QMediaPlayer>
#include <QUrl>
#include <QAudioDevice>
#include <QAudioOutput>

Worker::Worker() {
    // Create a media player object
    m_player = new QMediaPlayer(this);
    m_audioOutput = new QAudioOutput(this);
    m_player->setAudioOutput(m_audioOutput);
}

void Worker::PlayIt(QString filename)
{
    m_player->setSource(QUrl::fromLocalFile("C:/QtWorking/PlayerOnWorkerThread/v_sounds/" + filename));
    m_player->play();
    qDebug() << "---->" << filename;
}

// updates selected filename only
void Worker::updateFilename(QString newFilename)
{
    filename = newFilename;
    qDebug() << ">--->" << filename;
}

void Worker::stopPlay()
{
    qDebug() << ">slot called--->";
    m_player->stop();
}

void Worker::run()
{
    PlayIt(filename);
}
