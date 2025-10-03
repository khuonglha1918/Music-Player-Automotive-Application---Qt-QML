import QtQuick
import QtQuick.Layouts

Rectangle {
    id: progressBar
    width: 300
    height: 7
    radius: 5
    color: "#cdcee5"
    border.color: "#888888"
    border.width: 1

    signal userChangedProgress(real newProgress)
    property real progress: 0.0

    Rectangle {
        id: progressFill
        anchors.verticalCenter: parent.verticalCenter
        height: parent.height
        width: parent.width * progressBar.progress
        color: "#ff3399"
        radius: progressBar.radius
    }

    Image {
        id: progressIcon
        width: 50
        height: 50
        source: "qrc:/Icon/nyan.svg"
        anchors.verticalCenter: parent.verticalCenter
        x: progressBar.progress * progressBar.width - progressIcon.width/2
    }

    MouseArea {
        anchors.fill: parent
        onClicked: function(mouseEvent) {
            var newProgress = mouseEvent.x/progressBar.width
            progressBar.userChangedProgress(newProgress)
        }
    }
}
