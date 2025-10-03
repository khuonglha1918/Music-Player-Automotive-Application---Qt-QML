#ifndef MUSICLOADER_H
#define MUSICLOADER_H

#include <QObject>
#include <QString>
#include <QStringList>
#include <QImage>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QUrl>

class MusicLoader : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QStringList musicFiles READ musicFiles NOTIFY musicFilesChanged)
    Q_PROPERTY(QString currentTitle READ currentTitle NOTIFY currentTitleChanged)
    Q_PROPERTY(QString currentArtist READ currentArtist NOTIFY currentArtistChanged)
    Q_PROPERTY(QImage currentPic READ currentPic NOTIFY currentPicChanged)
    Q_PROPERTY(int state READ state NOTIFY stateChanged)
    Q_PROPERTY(float progress READ progress NOTIFY progressChanged)
    Q_PROPERTY(int volume READ volume WRITE setVolume NOTIFY volumeChanged)

public:
    explicit MusicLoader(QObject *parent = nullptr);

    // các hàm getter (không phải void) để trả về m_musicFiles, m_currentTitle, m_currentArtist, m_currentPic,...
    QStringList musicFiles() const;
    QString currentTitle() const;
    QString currentArtist() const;
    QImage currentPic() const;
    int state() const;
    float progress() const;
    int volume() const;

    // các hàm để gọi bên musicloader.cpp
    Q_INVOKABLE void findMusicFiles(const QString &folderPath);
    Q_INVOKABLE void loadMusicFromPath(const QString &folderPath);
    Q_INVOKABLE void play();
    Q_INVOKABLE void next();
    Q_INVOKABLE void previous();
    Q_INVOKABLE void setPosition(float pos);
    Q_INVOKABLE void toggleShuffle();
    Q_INVOKABLE void toggleRepeat();
    Q_INVOKABLE void toggleAutoplay();
    Q_INVOKABLE void playSongAt(int idx);           // to play song directly at chosen index in Playlist
    Q_INVOKABLE void setVolume(int vol);

signals:
    void musicFilesChanged();
    void currentPicChanged();
    void currentTitleChanged();
    void currentArtistChanged();
    void stateChanged();
    void progressChanged();
    void volumeChanged();

private:
    const QString folderPath = "D:/FPT_Crane_AutomotiveSoftware/Assignment01_MusicPlayerApp/Music";

    QMediaPlayer *m_mediaPlayer;
    QAudioOutput *m_audioOutput;

    QStringList m_musicFiles;
    QString m_currentTitle;
    QString m_currentArtist;
    QImage m_currentPic;

    enum state {Playing = 0, Paused, Stopped};

    int m_state = Stopped;
    int m_currentIndex;
    float m_progress;
    bool m_shuffleEnabled = false;
    bool m_repeatEnabled = false;
    bool m_autoplayEnabled = true;

private slots:
    void updateMetaData();
    void updateProgress();
};

#endif // MUSICLOADER_H
