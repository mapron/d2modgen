/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 *
 * That file was written with assist of KIMI K3.1
 */
import QtQuick
import QtQuick.Layouts
import QtQuick.Controls.Fusion

Control {
    id: root

    padding: 0
    background: null

    property var classSkills: []

    contentItem: Item {
        Label {
            anchors.centerIn: parent
            visible: root.classSkills.length === 0
            text: qsTr("No skill preview is available.")
        }

        ScrollView {
            id: scrollView

            anchors.fill: parent
            visible: root.classSkills.length > 0
            clip: true

            contentWidth: Math.max(availableWidth, classColumn.implicitWidth)
            contentHeight: classColumn.implicitHeight

            ColumnLayout {
                id: classColumn

                width: Math.max(scrollView.availableWidth, implicitWidth)
                spacing: 12

                Repeater {
                    model: root.classSkills

                    delegate: Frame {
                        id: classDelegate

                        property var classData: modelData

                        Layout.fillWidth: true

                        contentItem: ColumnLayout {
                            spacing: 8

                            RowLayout {
                                Layout.fillWidth: true

                                Label {
                                    text: classDelegate.classData.className
                                    font.bold: true
                                    font.pixelSize: 16
                                }

                                Item {
                                    Layout.fillWidth: true
                                }

                                Label {
                                    text: qsTr("%1 skills").arg(classDelegate.classData.skillCount)
                                }
                            }

                            RowLayout {
                                Layout.fillWidth: true
                                spacing: 8

                                Repeater {
                                    model: classDelegate.classData.tabs

                                    delegate: Frame {
                                        id: tabDelegate

                                        property var tabData: modelData

                                        Layout.fillWidth: true
                                        Layout.minimumWidth: 280
                                        Layout.preferredWidth: 320

                                        contentItem: ColumnLayout {
                                            spacing: 6

                                            Label {
                                                Layout.fillWidth: true
                                                text: tabDelegate.tabData.title
                                                horizontalAlignment: Text.AlignHCenter
                                            }

                                            ColumnLayout {
                                                Layout.fillWidth: true
                                                spacing: 4

                                                Repeater {
                                                    model: tabDelegate.tabData.cells

                                                    delegate: RowLayout {
                                                        id: rowDelegate

                                                        property var rowData: modelData

                                                        Layout.fillWidth: true
                                                        spacing: 4

                                                        Repeater {
                                                            model: rowDelegate.rowData

                                                            delegate: Rectangle {
                                                                id: cellDelegate

                                                                property var cellData: modelData
                                                                readonly property bool hasSkill: cellData.name.length > 0
                                                                readonly property string tooltipText: cellData.tooltip

                                                                Layout.fillWidth: true
                                                                Layout.minimumWidth: 80
                                                                Layout.preferredHeight: 38

                                                                color: hasSkill ? root.palette.base : root.palette.alternateBase
                                                                border.color: root.palette.mid
                                                                border.width: 1

                                                                Label {
                                                                    anchors.fill: parent
                                                                    anchors.margins: 4

                                                                    text: cellDelegate.cellData.name
                                                                    color: cellDelegate.cellData.color ? cellDelegate.cellData.color : root.palette.text
                                                                    horizontalAlignment: Text.AlignHCenter
                                                                    verticalAlignment: Text.AlignVCenter
                                                                    wrapMode: Text.WordWrap
                                                                    maximumLineCount: 2
                                                                    elide: Text.ElideRight
                                                                    font.pixelSize: 11

                                                                    MouseArea {
                                                                        anchors.fill: parent
                                                                        hoverEnabled: true

                                                                        ToolTip {
                                                                            id: instantTip
                                                                            text: cellDelegate.tooltipText
                                                                            visible: parent.containsMouse
                                                                            delay: 0
                                                                            timeout: 10000

                                                                            contentItem: Text {
                                                                                text: instantTip.text
                                                                                color: window.palette.windowText
                                                                                font.pointSize: 10
                                                                                textFormat: Text.RichText
                                                                            }

                                                                            background: Rectangle {
                                                                                color: window.palette.window

                                                                                border.color: window.palette.highlight
                                                                                border.width: 2
                                                                                radius: 4
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
