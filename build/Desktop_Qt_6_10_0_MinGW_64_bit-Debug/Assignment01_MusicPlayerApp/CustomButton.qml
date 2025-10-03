import QtQuick
import QtQuick.Controls
import Qt5Compat.GraphicalEffects

Item {
    id: root
    signal btnClicked()
    property string iconPath

    property bool isActive: false
    property bool useFill: true

    property color defaultColor: "white"
    property color activeColor: "white"

    Image {
        id: img
        anchors.fill: parent
        source: iconPath
    }

    ColorOverlay {
        anchors.fill: img
        source: img
        color: isActive? root.activeColor : root.defaultColor
        visible: root.useFill
    }

    MouseArea {
        id: mouseArea
        anchors.fill: parent
        hoverEnabled: true
        cursorShape: Qt.PointingHandCursor

        onClicked: {
            root.isActive = !root.isActive
            root.btnClicked()
        }
    }
}
