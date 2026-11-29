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
import QtQuick.Dialogs

ApplicationWindow {
    id: root

    width: 1200
    height: 800
    minimumWidth: 800
    minimumHeight: 450
    visible: false
    modality: Qt.ApplicationModal

    title: "Table editor" + (modeText.length > 0 ? " — " + modeText : "")

    property QtObject provider: null
    property var currentModel: null
    property var classSkills: []
    property string currentTableId: ""
    property string modeText: ""
    property int tableCount: 0
    property int selectedRow: -1
    property bool unitedMode: false
    property bool skillPreviewVisible: false
    property color headerSeparatorColor: root.palette.highlight

    readonly property bool sidePaneVisible: !root.skillPreviewVisible && !root.unitedMode && root.currentModel !== null && root.selectedRow >= 0 && root.currentModel.arrayModels.length > 0

    function showEditor(prov, text) {
        provider = prov;
        modeText = text;
        skillPreviewVisible = false;
        classSkills = provider ? provider.getClassSkills() : [];

        reloadTables();

        visible = true;
        raise();
        requestActivate();
    }

    function reloadTables() {
        currentModel = null;
        currentTableId = "";
        selectedRow = -1;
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

        tableList.currentIndex = 0;
        selectTable(ids[0]);
    }

    function selectTable(id) {
        if (!provider || id === undefined || id === null)
            return;

        selectedRow = -1;
        currentTableId = id;

        const nextModel = provider.getModel(id);

        if (nextModel)
            nextModel.unitedMode = root.unitedMode;

        currentModel = nextModel;
    }

    function selectRow(row) {
        if (!currentModel)
            return;

        selectedRow = row;
        currentModel.setSelectedRow(row);
    }

    function applyUnitedMode(value) {
        unitedMode = value;

        if (currentModel)
            currentModel.unitedMode = value;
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
                visible: root.currentTableId.length > 0 && !root.skillPreviewVisible
                text: root.currentTableId
            }

            Item {
                Layout.fillWidth: true
            }

            Label {
                text: qsTr("%1 tables").arg(root.tableCount)
            }

            CheckBox {
                text: qsTr("Show array columns in main table")
                checked: root.unitedMode
                enabled: !root.skillPreviewVisible && root.currentModel !== null

                onClicked: root.applyUnitedMode(checked)
            }

            Button {
                text: qsTr("Copy displayed table")
                enabled: !root.skillPreviewVisible && root.currentModel !== null

                onClicked: root.currentModel.copyToClipboard()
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

                    Button {
                        Layout.fillWidth: true

                        text: checked ? qsTr("Back to tables") : qsTr("Preview skills")
                        checkable: true
                        checked: root.skillPreviewVisible

                        onClicked: root.skillPreviewVisible = checked
                    }

                    Label {
                        text: qsTr("Tables")
                        font.bold: true
                    }

                    ListView {
                        id: tableList

                        Layout.fillWidth: true
                        Layout.fillHeight: true

                        enabled: !root.skillPreviewVisible
                        opacity: enabled ? 1.0 : 0.5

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

            StackLayout {
                Layout.fillWidth: true
                Layout.fillHeight: true

                currentIndex: root.skillPreviewVisible ? 1 : 0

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
                        }

                        GameTableView {
                            Layout.fillWidth: true
                            Layout.fillHeight: true

                            visible: root.currentModel !== null
                            model: root.currentModel

                            verticalHeaderVisible: true
                            selectionEnabled: true
                            selectedRow: root.selectedRow
                            headerSeparatorColor: root.headerSeparatorColor

                            onRowSelected: function (row) {
                                root.selectRow(row);
                            }
                        }
                    }
                }

                SkillPreviewPage {
                    Layout.fillWidth: true
                    Layout.fillHeight: true

                    classSkills: root.classSkills
                }
            }

            Frame {
                id: arraysPane

                Layout.fillHeight: true
                Layout.preferredWidth: visible ? arraysContent.implicitWidth + arraysPane.leftPadding + arraysPane.rightPadding + (arraysVerticalScrollBar.visible ? arraysVerticalScrollBar.width : 0) : 0
                Layout.minimumWidth: visible ? Math.min(360, root.width * 0.6) : 0
                Layout.maximumWidth: visible ? root.width * 0.6 : 0

                visible: root.sidePaneVisible

                ColumnLayout {
                    anchors.fill: parent
                    spacing: 6

                    Label {
                        text: qsTr("Arrays")
                        font.bold: true
                    }

                    ScrollView {
                        id: arraysScroll

                        Layout.fillWidth: true
                        Layout.fillHeight: true

                        clip: true
                        contentWidth: availableWidth

                        ColumnLayout {
                            id: arraysContent

                            width: arraysScroll.availableWidth
                            spacing: 12

                            Repeater {
                                model: root.currentModel ? root.currentModel.arrayModels : []

                                delegate: ColumnLayout {
                                    Layout.fillWidth: true
                                    Layout.preferredWidth: projectionTable.implicitWidth
                                    spacing: 4

                                    Label {
                                        text: modelData.name
                                        font.bold: true
                                    }

                                    GameTableView {
                                        id: projectionTable

                                        Layout.fillWidth: true
                                        Layout.preferredWidth: implicitWidth
                                        Layout.preferredHeight: visible ? headerHeight + modelData.entryCount * rowHeight + 2 : 0

                                        model: modelData
                                        verticalHeaderVisible: modelData.hasElementNames
                                        selectionEnabled: false
                                        headerSeparatorColor: root.headerSeparatorColor
                                    }
                                }
                            }
                        }

                        ScrollBar.vertical: ScrollBar {
                            id: arraysVerticalScrollBar
                            policy: ScrollBar.AsNeeded
                        }
                    }
                }
            }
        }
    }
}
