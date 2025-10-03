import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import QtMultimedia
import MusicLoader 1.0
import CustomImage 1.0

Window {
    id: root
    width: 640
    height: 320
    visible: true
    title: qsTr("Music Player Application")
    property int btnSize: 20

    MusicLoader {
        id: musicLoader
        onCurrentTitleChanged: {
            musicTitle.text = musicLoader.currentTitle
        }
        onCurrentArtistChanged: {
            musicArtist.text = musicLoader.currentArtist
        }
        onCurrentPicChanged: {
            customImage.setImage(musicLoader.currentPic)
        }
        onStateChanged: {
            if (musicLoader.state === 0) {
                playPauseButton.iconPath = "qrc:/Icon/pause.svg"
            } else {
                playPauseButton.iconPath = "qrc:/Icon/play.svg"
            }
        }
        onProgressChanged: {
            musicProgressBar.progress = musicLoader.progress
        }
    }

    RowLayout {
        id: mainLayout
        anchors.fill: parent
        spacing: 0

        Rectangle {
            id: musicThumbnail
            color: "#232a3d"
            Layout.fillWidth: true
            Layout.fillHeight: true

            CustomImage {
                id: customImage
                anchors.fill: parent
                anchors.margins: 4
                radius: 15
            }
        }

        Rectangle {
            id: musicInfo
            color: "#232a3d"
            Layout.fillWidth: true
            Layout.fillHeight: true

            ColumnLayout {
                id: musicInfoLayout
                anchors.fill: parent
                spacing: parent.height/100
                Layout.column: 5
                Layout.fillWidth: true
                Layout.preferredHeight: parent.height
                Layout.topMargin: root.height/50

                RowLayout {
                    id: basicControlTopLayout
                    Layout.fillWidth: true
                    Layout.preferredHeight: 12
                    Layout.leftMargin: root.width/6
                    Layout.topMargin: root.height/50
                    spacing: 15

                    CustomButton {
                        id: repeatButton
                        iconPath: "qrc:/Icon/repeat.svg"
                        activeColor: "cyan"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        onBtnClicked: {
                            console.log("Repeat Mode toggled")
                            musicLoader.toggleRepeat()
                        }
                    }

                    CustomButton {
                        id: volumeButton
                        iconPath: "qrc:/Icon/volume.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize

                        onBtnClicked: {
                            console.log("Volume Controler opened")
                            volumeWindow.x = root.x + volumeButton.x + 400
                            volumeWindow.y = root.y + volumeButton.y + volumeButton.height
                            volumeWindow.visible = !volumeWindow.visible
                            volumeWindow.raise()
                            volumeWindow.requestActivate()
                        }
                    }

                    Window {
                        id: volumeWindow
                        width: 180
                        height: 60
                        flags: Qt.Tool | Qt.FramelessWindowHint | Qt.WindowStaysOnTopHint
                        visible: false
                        color: "#2a2a2a"

                        Slider {
                            id: volumeSlider
                            anchors.centerIn: parent
                            width: parent.width - 40
                            from: 0
                            to: 100
                            value: musicLoader.volume
                            onMoved: musicLoader.setVolume(Math.round(value))
                            onValueChanged: musicLoader.setVolume(Math.round(value))
                        }
                    }

                    CustomButton {
                        id: equalizeButton
                        iconPath: "qrc:/Icon/equalizer.svg"
                        activeColor: "cyan"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                    }

                    CustomButton {
                        id: settingButton
                        iconPath: "qrc:/Icon/threedotvertical.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                    }
                }

                ColumnLayout {
                    id: musicTitleLayout
                    Layout.fillWidth: true
                    Layout.fillHeight: true

                    Text {
                        id: musicTitle
                        text: "Song Title"
                        font.pixelSize: 25
                        color: "white"
                        horizontalAlignment: Text.AlignHCenter
                        verticalAlignment: Text.AlignVCenter
                        elide: Text.ElideRight
                        fontSizeMode: Text.Fit
                        Layout.fillWidth: true
                        Layout.topMargin: 10
                    }

                    Text {
                        id: musicArtist
                        text: "Artist Name"
                        font.pixelSize: 17
                        color: "lightgray"
                        horizontalAlignment: Text.AlignHCenter
                        verticalAlignment: Text.AlignVCenter
                        elide: Text.ElideRight
                        fontSizeMode: Text.Fit
                        Layout.fillWidth: true
                        Layout.bottomMargin: 15
                    }
                }

                RowLayout {
                    id: basicControlMidLayout
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    spacing: Math.max(parent.width/3.5, parent.height/3.5)
                    Layout.alignment: Qt.AlignCenter
                    Layout.leftMargin: 5
                    Layout.rightMargin: 8

                    CustomButton {
                        id: playlistButton
                        iconPath: "qrc:/Icon/playlist.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize - 3
                        onBtnClicked: {
                            console.log("Playlist Opened")
                            playlistWindow.show()
                        }
                    }

                    Window {
                        id: playlistWindow
                        visible: false
                        width: 500
                        height: 600
                        color: "#232a3d"

                        ListView {
                            id: playlistView
                            anchors.fill: parent
                            spacing: 4
                            clip: true

                            model: musicLoader.musicFiles

                            delegate: Rectangle {
                                width: parent.width
                                height: 40
                                color: ListView.isCurrentItem? "#444" : "transparent"

                                MouseArea {
                                    anchors.fill: parent
                                    onClicked: {
                                        console.log("Selected: ", index, modelData)
                                        musicLoader.playSongAt(index)
                                        playlistWindow.hide()
                                    }
                                }

                                Text {
                                    anchors.centerIn: parent
                                    text: modelData.split("/").pop().replace(/\.[^/.]+$/,"")
                                    color: "white"
                                    elide: Text.ElideRight
                                }
                            }
                        }
                    }

                    CustomButton {
                        id: favoriteButton
                        iconPath: isActive? "qrc:/Icon/heart_pink.svg" : "qrc:/Icon/heart.svg"
                        useFill: false
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize - 3
                    }

                    CustomButton {
                        id: addButton
                        iconPath: "qrc:/Icon/plus.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize - 3
                    }
                }

                RowLayout {
                    id: progressLayout
                    Layout.fillWidth: true
                    Layout.preferredHeight: parent.height/15
                    Layout.topMargin: 20
                    Layout.bottomMargin: 10
                    Layout.leftMargin: 3
                    Layout.rightMargin: 3

                    CustomProgressBar {
                        id: musicProgressBar
                        Layout.fillWidth: true
                        Layout.preferredHeight: parent.height/2
                        Layout.alignment: Qt.AlignCenter
                        onUserChangedProgress: function(newProgress) {
                            console.log("User changed progress: " + newProgress)
                            musicLoader.setPosition(newProgress)
                        }
                    }
                }

                RowLayout {
                    id: musicControlLayout
                    Layout.fillWidth: true
                    spacing: Math.max(parent.width/15, parent.height/15)
                    Layout.topMargin: 10
                    Layout.bottomMargin: 20
                    Layout.preferredHeight: parent.height/60

                    CustomButton {
                        id: shuffleButton
                        iconPath: "qrc:/Icon/shuffle.svg"
                        activeColor: "cyan"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.margins: 8
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        onBtnClicked: {
                            console.log("Shuffle Mode toggled")
                            musicLoader.toggleShuffle()
                        }
                    }

                    CustomButton {
                        id: previousButton
                        iconPath: "qrc:/Icon/next-track.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.margins: 8
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        rotation: 180
                        onBtnClicked: {
                            console.log("Previous button clicked!")
                            musicLoader.previous()
                        }
                    }

                    CustomButton {
                        id: playPauseButton
                        iconPath: "qrc:/Icon/pause.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.margins: 8
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        onBtnClicked: {
                            console.log("Play/Pause button clicked!")
                            musicLoader.play()
                        }
                    }

                    CustomButton {
                        id: nextButton
                        iconPath: "qrc:/Icon/next-track.svg"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.margins: 8
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        onBtnClicked: {
                            console.log("Next button clicked!")
                            musicLoader.next()
                        }
                    }

                    CustomButton {
                        id: autoPlayButton
                        isActive: true
                        iconPath: "qrc:/Icon/autoplay.svg"
                        activeColor: "cyan"
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Layout.margins: 8
                        Layout.preferredWidth: root.btnSize
                        Layout.preferredHeight: root.btnSize
                        onBtnClicked: {
                            console.log("Auto-play Mode toggled")
                            musicLoader.toggleAutoplay()
                        }
                    }
                }
            }
        }
    }
}
