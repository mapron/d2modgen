/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
import QtQuick
import QtQuick.Layouts
import QtQuick.Controls.Fusion
import QtQuick.Dialogs
import "Modules"
import "Widgets"

ApplicationWindow {
    id: window
    visible: true
    title: qsTr("D2 mod generator by mapron")

    menuBar: MainMenuBar {
        id: mainMenuBar
    }

    property bool isDarkMode: appConfig.themeId.value === "dark"

    palette: isDarkMode ? darkPalette : lightPalette

    Palette {
        id: lightPalette

        window: "#f0f0f0"
        windowText: "#000000"
        base: "#ffffff"
        alternateBase: "#f5f6f7"
        mid: "#d9d9d9"
        text: "#000000"
        button: "#e1e1e1"
        buttonText: "#000000"
        highlight: "#308cc6"

        link: "#308cc6"

        // Colors applied only when an item/window is disabled
        disabled {
            windowText: "#a0a0a0"
            text: "#a0a0a0"
            button: "#e1e1e1"
            buttonText: "#a0a0a0"
            highlight: "#a0a0a0" // Grays out the slider track/handle progress
        }
    }

    Palette {
        id: darkPalette

        window: "#31363B"
        windowText: "#ffffff"
        base: "#191919"
        alternateBase: "#202020"
        mid: "#30343a"
        text: "#ffffff"
        button: "#33383D"
        buttonText: "#ffffff"
        highlight: "#2a82da"

        link: "#4a92ea"

        // Colors applied only when an item/window is disabled
        disabled {
            windowText: "#666666"
            text: "#666666"
            button: "#353535"
            buttonText: "#666666"
            highlight: "#555555"
        }
    }

    minimumWidth: 900
    minimumHeight: 700

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 10
        spacing: 10

        RowLayout {
            Layout.fillWidth: true
            Layout.fillHeight: true // Tells it to take up all remaining vertical space
            spacing: 5

            MainNavigation {
                id: tabSelection
            }
            Frame {
                id: stackContainer
                Layout.fillWidth: true
                Layout.fillHeight: true
                Layout.minimumWidth: 420

                // Customizing the frame to have your accent-colored border
                background: Rectangle {
                    color: "transparent" // Keeps the internal background transparent
                    border.color: window.palette.highlight
                    border.width: 1
                }
                StackLayout {
                    id: mainStack

                    anchors.fill: parent // Fills the inside of the frame
                    currentIndex: tabSelection.activeTabIndex

                    PageMain {}
                    PageTool {}

                    Item {}
                    ModuleRandoItems {}
                    ModuleRandoMonsters {}
                    ModuleRandoSkills {}

                    Item {}
                    ModuleBalanceItems {}
                    ModuleBalanceAttributes {}
                    ModuleBalanceMonsters {}
                    ModuleBalanceCharacter {}
                    ModuleBalanceSkills {}
                    ModuleBalanceMaps {}
                    ModuleBalanceGambling {}

                    Item {}
                    ModuleDroprateItems {}
                    ModuleDroprateRunes {}
                    ModuleDroprateMisc {}

                    Item {}
                    ModuleOtherHoradricCube {}
                    ModuleOtherQualityOfLife {}
                    ModuleOtherExpandedInventory {}
                }
            }
        }

        RowLayout {
            Layout.fillWidth: true
            Layout.preferredHeight: 40 // Fixed height for the bottom bar
            spacing: 15

            Button {
                text: qsTr("Check app updates")

                onClicked: versionChecker.checkForUpdates()
            }

            Label {
                text: versionChecker.versionText
                verticalAlignment: Text.AlignVCenter
                color: window.palette.windowText

                onLinkActivated: link => Qt.openUrlExternally(link)
            }

            Item {
                Layout.fillWidth: true
            }

            Label {
                id: statusLabel
                text: qsTr("Status label: Ready")
                verticalAlignment: Text.AlignVCenter
                color: window.palette.windowText

                Connections {
                    target: appui
                    function onStatusUpdate(status) {
                        statusLabel.text = Qt.formatDateTime(new Date(), "[HH:mm:ss] ") + status;
                    }
                    function onPrefixChoice(matches, preselected) {
                        prefixDialog.show(matches, preselected);
                    }
                }
            }

            Button {
                text: qsTr("Generate")
                Component.onCompleted: font.pointSize = font.pointSize * 1.2

                onClicked: appui.generate()
            }
        }
    }

    ApplicationWindow {
        id: errorDialog
        title: qsTr("Error on Generate")
        flags: Qt.Dialog
        modality: Qt.ApplicationModal
        width: Math.min(window.width * 2 / 3, 720)
        height: contentColumn.implicitHeight + 40
        palette: window.palette

        Shortcut {
            sequence: "Escape"
            onActivated: errorDialog.close()
        }

        Connections {
            target: appui
            function onShowErrorDialog(mainLine, extraInfo) {
                errorDialog.showError(mainLine, extraInfo);
            }
        }
        // center over the main window when opened
        function showError(text, details) {
            mainTextLabel.text = text;
            errorLabel.text = details;
            x = window.x + (window.width - width) / 2;
            y = window.y + (window.height - height) / 2;
            visible = true;
        }

        ColumnLayout {
            id: contentColumn
            anchors.fill: parent
            anchors.margins: 16
            // your Label + Frame + ScrollView layout from before, unchanged

            LabelLarge {
                id: mainTextLabel
                Layout.fillWidth: true
                wrapMode: Text.Wrap
            }

            ScrollView {
                Layout.fillWidth: true
                // Automatically sizes to text up to 200px (~8-10 lines).
                // Below 200px, no scrollbar appears. Above 200px, it scrolls.
                Layout.preferredHeight: Math.min(errorLabel.implicitHeight, 200)
                clip: true

                ScrollBar.horizontal.policy: ScrollBar.AlwaysOff

                TextArea {
                    id: errorLabel
                    readOnly: true
                    wrapMode: TextEdit.Wrap
                    selectByMouse: true

                    color: palette.text

                    background: Rectangle {
                        color: palette.base
                        radius: 4

                        border.color: palette.mid
                        border.width: 1
                    }
                }
            }

            Button {
                text: qsTr("OK")
                Layout.alignment: Qt.AlignRight
                Layout.topMargin: 8

                onClicked: errorDialog.close()

                Component.onCompleted: forceActiveFocus()   // Enter/Space closes it
            }
        }
    }

    PrefixDialog {
        id: prefixDialog
    }

    TableEditorWindow {
        id: tableEditor
        title: qsTr("Table editor")
        flags: Qt.Dialog
        modality: Qt.ApplicationModal
        palette: window.palette

        Connections {
            target: mainMenuBar
            function onShowTableEditor(pregen) {
                if (pregen)
                    tableEditor.showEditor(preGenProvider, qsTr("Pre-gen"));
                else
                    tableEditor.showEditor(postGenProvider, qsTr("Post-gen"));
            }
        }
    }
}
