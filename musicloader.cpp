#include "musicloader.h"
#include <QDir>
#include <QFileInfo>
#include <QDebug>
#include <QMediaMetaData>
#include <QRandomGenerator>

MusicLoader::MusicLoader(QObject *parent)
    : QObject(parent),
    m_mediaPlayer(new QMediaPlayer(this)),
    m_currentIndex(-1)
{
    m_audioOutput = new QAudioOutput(this);
    m_mediaPlayer->setAudioOutput(m_audioOutput);

    connect(m_mediaPlayer, &QMediaPlayer::metaDataChanged, this, &MusicLoader::updateMetaData);
    connect(m_mediaPlayer, &QMediaPlayer::mediaStatusChanged, this, &MusicLoader::updateMetaData);
    connect(m_mediaPlayer, &QMediaPlayer::positionChanged, this, &MusicLoader::updateProgress);

    loadMusicFromPath(folderPath);
}

QStringList MusicLoader::musicFiles() const
{
    return m_musicFiles;
}

QString MusicLoader::currentTitle() const
{
    return m_currentTitle;
}

QString MusicLoader::currentArtist() const
{
    return m_currentArtist;
}

QImage MusicLoader::currentPic() const
{
    return m_currentPic;
}

int MusicLoader::state() const
{
    return m_state;
}

float MusicLoader::progress() const
{
    return m_progress;
}

int MusicLoader::volume() const
{
    if (m_audioOutput) return qRound(m_audioOutput->volume() * 100);
    return 50;             // 50 is set as default music volumn as the app starts
}

void MusicLoader::findMusicFiles(const QString &folderPath)
{
    QDir dir(folderPath);
    QStringList filters = {"*.mp3", "*.wav", "*.ogg", "*.flac", "*.m4a"};
    QStringList files = dir.entryList(filters, QDir::Files | QDir::NoSymLinks);

    m_musicFiles.clear();
    for (const QString &file: files) {
        m_musicFiles.append(dir.absoluteFilePath(file));
    }
    emit musicFilesChanged();
}

void MusicLoader::loadMusicFromPath(const QString &folderPath)
{
    findMusicFiles(folderPath);

    if (m_musicFiles.isEmpty()) {
        m_currentIndex = -1;
        qWarning() << "No music files found in " << folderPath;
        return ;
    }
    m_currentIndex = 0;

    m_mediaPlayer->setSource(QUrl::fromLocalFile(m_musicFiles.at(m_currentIndex)));

    if ((m_mediaPlayer->playbackState() != QMediaPlayer::PlayingState) && m_autoplayEnabled) {
        m_mediaPlayer->play();
        m_state = Playing;
        emit stateChanged();
    }
}

void MusicLoader::play()
{
    switch (m_mediaPlayer->playbackState()) {
    case QMediaPlayer::StoppedState:
    case QMediaPlayer::PausedState:
        m_mediaPlayer->play();
        m_state = Playing;
        emit stateChanged();
        break;
    case QMediaPlayer::PlayingState:
        m_mediaPlayer->pause();
        m_state = Paused;
        emit stateChanged();
    }
}

void MusicLoader::next()
{
    if (m_musicFiles.isEmpty()) return;
    if (m_shuffleEnabled) {
        m_currentIndex = QRandomGenerator::global()->bounded(m_musicFiles.size());
    } else {
        m_currentIndex = (m_currentIndex + 1) % m_musicFiles.size();
    }
    m_mediaPlayer->setSource(QUrl::fromLocalFile(m_musicFiles.at(m_currentIndex)));
}

void MusicLoader::previous()
{
    if (m_musicFiles.isEmpty()) return;
    if (m_repeatEnabled) {
        m_currentIndex = QRandomGenerator::global()->bounded(m_musicFiles.size());
    } else {
        m_currentIndex = ((m_currentIndex - 1 + m_musicFiles.size()) % m_musicFiles.size());
    }
    m_mediaPlayer->setSource(QUrl::fromLocalFile(m_musicFiles.at(m_currentIndex)));
}

void MusicLoader::setPosition(float pos)
{
    m_mediaPlayer->setPosition(pos * m_mediaPlayer->duration());
}

void MusicLoader::toggleShuffle()
{
    m_shuffleEnabled = !m_shuffleEnabled;
    qDebug() << "Shuffle Mode is now " << (m_shuffleEnabled? "ON" : "OFF");
}

void MusicLoader::toggleRepeat()
{
    m_repeatEnabled = !m_repeatEnabled;
    qDebug() << "Repeat Mode is now " << (m_repeatEnabled? "ON" : "OFF");
}

void MusicLoader::toggleAutoplay()
{
    m_autoplayEnabled = !m_autoplayEnabled;
    qDebug() << "Autoplay Mode is now " << (m_autoplayEnabled? "ON" : "OFF");
}

void MusicLoader::playSongAt(int idx)
{
    if (idx < 0 || idx >= m_musicFiles.size()) return;
    m_currentIndex = idx;
    m_mediaPlayer->setSource(QUrl::fromLocalFile(m_musicFiles.at(m_currentIndex)));
    m_mediaPlayer->play();
    m_state = Playing;
    emit stateChanged();
}

void MusicLoader::setVolume(int vol)
{
    if (!m_audioOutput) return;
    int clamped = qBound(0, vol, 100);              // make sure volumn only varies between 0-100
    m_audioOutput->setVolume(clamped/100.0);
    qDebug() << "Volume set to " << clamped << "% (qRound demo: " << qRound(m_audioOutput->volume() * 100) << "%)";
    emit volumeChanged();
}

void MusicLoader::updateMetaData()
{
    switch (m_mediaPlayer->mediaStatus()) {
    case QMediaPlayer::LoadingMedia:
        qDebug() << "Loading media...";
        break;

    case QMediaPlayer::LoadedMedia:
        qDebug() << "Media loaded";

        m_currentTitle = m_mediaPlayer->metaData().value(QMediaMetaData::Title).toString();
        m_currentArtist = m_mediaPlayer->metaData().value(QMediaMetaData::ContributingArtist).toString();
        m_currentPic = m_mediaPlayer->metaData().value(QMediaMetaData::ThumbnailImage).value<QImage>();

        emit currentTitleChanged();
        emit currentArtistChanged();
        emit currentPicChanged();

        if (m_state == Playing && m_autoplayEnabled) m_mediaPlayer->play();
        break;

    case QMediaPlayer::EndOfMedia:
        qDebug() << "End of media";
        if (m_state == Playing && !m_repeatEnabled) {
            next();
        } else if (m_state == Playing && m_repeatEnabled) {
            m_mediaPlayer->setPosition(0);
        }
        break;

    default:
        break;
    }
}

void MusicLoader::updateProgress()
{
    if (m_mediaPlayer->duration() > 0) {
        m_progress = static_cast<float>(m_mediaPlayer->position())/static_cast<float>(m_mediaPlayer->duration());
        emit progressChanged();
    }
}
