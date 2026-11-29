/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
import QtQuick
import QtQuick.Layouts
import QtQuick.Controls.Fusion
import QtQuick.Dialogs

ApplicationWindow {
    id: root

    width: 1200
    height: 800
    minimumWidth: 700
    minimumHeight: 450
    visible: false
    modality: Qt.ApplicationModal

    title: "Table editor" + (modeText.length > 0 ? " — " + modeText : "")

    property QtObject provider: null
    property var currentModel: null
    property string currentTableId: ""
    property string modeText: ""
    property int tableCount: 0
    property color headerSeparatorColor: root.palette.highlight
    readonly property int verticalHeaderWidth: {
        // Establishes a dependency so manual column resizing updates this width.
        const contentWidth = tableView.contentWidth;

        return root.currentModel ? tableView.columnWidthProvider(0) : 80;
    }

    function showEditor(prov, text) {
        provider = prov;
        modeText = text;

        reloadTables();

        visible = true;
        raise();
        requestActivate();
    }

    function reloadTables() {
        currentModel = null;
        currentTableId = "";
        tableList.currentIndex = -1;

        if (!provider) {
            tableCount = 0;
            tableList.model = [];
            return;
        }

        const ids = provider.getModelIds() || [];
        tableCount = ids.length;
        tableList.model = ids;

        if (ids.length === 0)
            return;

        // getModelIds() defines the initial table. Keeping an existing
        // selection can be added later if snapshots expose stable IDs.
        tableList.currentIndex = 0;
        selectTable(ids[0]);
    }

    function selectTable(id) {
        if (!provider || id === undefined || id === null)
            return;

        tableView.clearColumnWidths();

        currentTableId = id;
        currentModel = provider.getModel(id);
    }

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 10
        spacing: 8

        RowLayout {
            Layout.fillWidth: true

            Label {
                text: root.modeText
                font.bold: true
            }

            Label {
                visible: root.currentTableId.length > 0
                text: root.currentTableId
            }

            Item {
                Layout.fillWidth: true
            }

            Label {
                text: qsTr("%1 tables").arg(root.tableCount)
            }
        }

        RowLayout {
            Layout.fillWidth: true
            Layout.fillHeight: true
            spacing: 8

            Frame {
                Layout.preferredWidth: 220
                Layout.fillHeight: true

                ColumnLayout {
                    anchors.fill: parent
                    anchors.margins: 4
                    spacing: 6

                    Label {
                        text: qsTr("Tables")
                        font.bold: true
                    }

                    ListView {
                        id: tableList

                        Layout.fillWidth: true
                        Layout.fillHeight: true

                        clip: true
                        boundsBehavior: Flickable.StopAtBounds
                        model: []

                        delegate: ItemDelegate {
                            width: ListView.view.width
                            text: modelData
                            highlighted: root.currentTableId === modelData

                            background: Rectangle {
                                color: highlighted ? root.palette.highlight : index % 2 === 0 ? root.palette.base : root.palette.alternateBase
                            }

                            onClicked: root.selectTable(modelData)
                        }

                        ScrollBar.vertical: ScrollBar {
                            policy: ScrollBar.AsNeeded
                        }
                    }
                }
            }

            Frame {
                Layout.fillWidth: true
                Layout.fillHeight: true

                ColumnLayout {
                    anchors.fill: parent
                    anchors.margins: 0
                    spacing: 0

                    Label {
                        Layout.fillWidth: true
                        Layout.fillHeight: true

                        visible: root.currentModel === null
                        text: {
                            if (!root.provider)
                                return qsTr("No table provider is available.");

                            if (root.tableCount === 0)
                                return qsTr("No generated tables are available.");

                            return qsTr("Select a table.");
                        }

                        horizontalAlignment: Text.AlignHCenter
                        verticalAlignment: Text.AlignVCenter
                        color: root.palette.placeholderText
                    }

                    RowLayout {
                        Layout.fillWidth: true
                        Layout.preferredHeight: visible ? 34 : 0

                        visible: root.currentModel !== null
                        spacing: 0

                        Rectangle {
                            Layout.preferredWidth: root.verticalHeaderWidth
                            Layout.preferredHeight: 34

                            color: root.palette.window
                            border.color: root.headerSeparatorColor
                            border.width: 1
                        }

                        HorizontalHeaderView {
                            id: horizontalHeader

                            Layout.fillWidth: true
                            Layout.preferredHeight: 34

                            syncView: tableView
                            clip: true
                            resizableColumns: true

                            delegate: Rectangle {
                                implicitWidth: 140
                                implicitHeight: 34

                                color: root.palette.window
                                border.color: root.headerSeparatorColor
                                border.width: 1

                                Label {
                                    anchors.fill: parent
                                    anchors.leftMargin: 6
                                    anchors.rightMargin: 6

                                    text: model.display === undefined ? "" : model.display
                                    font.bold: true
                                    elide: Text.ElideRight
                                    verticalAlignment: Text.AlignVCenter
                                }
                            }
                        }
                    }

                    RowLayout {
                        Layout.fillWidth: true
                        Layout.fillHeight: true

                        visible: root.currentModel !== null
                        spacing: 0

                        VerticalHeaderView {
                            id: verticalHeader

                            Layout.preferredWidth: root.verticalHeaderWidth
                            Layout.fillHeight: true

                            syncView: tableView
                            clip: true

                            delegate: Rectangle {
                                implicitWidth: root.verticalHeaderWidth
                                implicitHeight: 30

                                color: root.palette.window
                                border.color: root.headerSeparatorColor
                                border.width: 1

                                Label {
                                    anchors.fill: parent
                                    anchors.leftMargin: 6
                                    anchors.rightMargin: 6

                                    text: model.display === undefined ? "" : model.display
                                    elide: Text.ElideRight
                                    verticalAlignment: Text.AlignVCenter
                                }
                            }
                        }

                        TableView {
                            id: tableView

                            Layout.fillWidth: true
                            Layout.fillHeight: true

                            model: root.currentModel

                            clip: true
                            boundsBehavior: Flickable.StopAtBounds

                            columnSpacing: 0
                            rowSpacing: 0

                            columnWidthProvider: function (column) {
                                const manualWidth = explicitColumnWidth(column);

                                if (manualWidth >= 0)
                                    return manualWidth;

                                const widths = root.currentModel ? root.currentModel.columnWidths : null;

                                if (widths && column < widths.length)
                                    return widths[column];

                                return 80;
                            }

                            rowHeightProvider: function (row) {
                                return 30;
                            }

                            delegate: Rectangle {
                                implicitWidth: 140
                                implicitHeight: 30

                                color: row % 2 === 0 ? root.palette.base : root.palette.alternateBase
                                border.color: root.palette.mid

                                Label {
                                    anchors.fill: parent
                                    anchors.leftMargin: 6
                                    anchors.rightMargin: 6

                                    text: model.display === undefined ? "" : model.display
                                    elide: Text.ElideRight
                                    verticalAlignment: Text.AlignVCenter
                                }
                            }

                            ScrollBar.vertical: ScrollBar {
                                policy: ScrollBar.AsNeeded
                            }

                            ScrollBar.horizontal: ScrollBar {
                                policy: ScrollBar.AsNeeded
                            }
                        }
                    }
                }
            }
        }
    }
}
