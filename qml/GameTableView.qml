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

    implicitWidth: verticalHeaderWidth + tableView.contentWidth + (verticalScrollBar.visible ? verticalScrollBar.width : 0)

    property var model: null
    property bool verticalHeaderVisible: true
    property bool selectionEnabled: false
    property int selectedRow: -1
    property color headerSeparatorColor: root.palette.highlight
    property int defaultColumnWidth: 80
    property int rowHeight: 30
    property int headerHeight: 34

    readonly property int verticalHeaderWidth: {
        if (!root.model || !root.verticalHeaderVisible)
            return 0;

        if (root.model.verticalHeaderWidth !== undefined)
            return root.model.verticalHeaderWidth;

        // Reevaluate after automatic and manual column-width changes.
        const contentWidth = tableView.contentWidth;
        return tableView.columnWidthProvider(0);
    }

    signal rowSelected(int row)

    function clearColumnWidths() {
        tableView.clearColumnWidths();
    }

    onModelChanged: tableView.clearColumnWidths()

    contentItem: ColumnLayout {
        spacing: 0

        RowLayout {
            Layout.fillWidth: true
            Layout.preferredHeight: root.headerHeight
            spacing: 0

            Rectangle {
                Layout.preferredWidth: root.verticalHeaderWidth
                Layout.preferredHeight: root.headerHeight

                visible: root.verticalHeaderVisible
                color: root.palette.window
                border.color: root.headerSeparatorColor
                border.width: 1
            }

            HorizontalHeaderView {
                id: horizontalHeader

                Layout.fillWidth: true
                Layout.preferredHeight: root.headerHeight

                syncView: tableView
                clip: true
                resizableColumns: true

                delegate: Rectangle {
                    implicitWidth: 140
                    implicitHeight: root.headerHeight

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
            spacing: 0

            VerticalHeaderView {
                id: verticalHeader

                Layout.preferredWidth: root.verticalHeaderWidth
                Layout.fillHeight: true

                visible: root.verticalHeaderVisible
                syncView: tableView
                clip: true

                delegate: Rectangle {
                    implicitWidth: Math.max(1, root.verticalHeaderWidth)
                    implicitHeight: root.rowHeight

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

                model: root.model

                clip: true
                boundsBehavior: Flickable.StopAtBounds

                columnSpacing: 0
                rowSpacing: 0

                columnWidthProvider: function (column) {
                    const manualWidth = explicitColumnWidth(column);

                    if (manualWidth >= 0)
                        return manualWidth;

                    const widths = root.model ? root.model.columnWidths : null;

                    if (widths && column < widths.length)
                        return widths[column];

                    return root.defaultColumnWidth;
                }

                rowHeightProvider: function (row) {
                    return root.rowHeight;
                }

                delegate: Rectangle {
                    readonly property bool rowIsSelected: root.selectionEnabled && row === root.selectedRow

                    implicitWidth: 140
                    implicitHeight: root.rowHeight

                    color: rowIsSelected ? root.palette.highlight : row % 2 === 0 ? root.palette.base : root.palette.alternateBase
                    border.color: root.palette.mid

                    Label {
                        anchors.fill: parent
                        anchors.leftMargin: 6
                        anchors.rightMargin: 6

                        text: model.display === undefined ? "" : model.display
                        color: rowIsSelected ? root.palette.highlightedText : root.palette.text
                        elide: Text.ElideRight
                        verticalAlignment: Text.AlignVCenter
                    }

                    TapHandler {
                        enabled: root.selectionEnabled
                        onTapped: root.rowSelected(row)
                    }
                }

                ScrollBar.vertical: ScrollBar {
                    id: verticalScrollBar
                    policy: ScrollBar.AsNeeded
                }

                ScrollBar.horizontal: ScrollBar {
                    policy: ScrollBar.AsNeeded
                }
            }
        }
    }

    Connections {
        target: root.model

        function onColumnWidthsChanged() {
            tableView.clearColumnWidths();
        }
    }
}
