/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
import QtQuick.Controls.Fusion
import QtQuick.Layouts
import QtQuick
import "../Widgets"

Frame {
    id: root

    property QtObject value_context: null
    property string caption: ""
    property bool isDefault: false

    Layout.fillWidth: true
    Layout.fillHeight: true

    background: Rectangle {
        color: "transparent"
        border.color: window.palette.highlight
        border.width: 1
    }

    ColumnLayout {
        anchors.fill: parent

        RowLayout {
            id: pageHeaderRow
            spacing: 6

            LabelLarge {
                text: root.caption
            }

            Item {
                Layout.fillWidth: true
            }

            Button {
                text: qsTr("Clear")
                onClicked: value_context.resetToZero()
            }
            Button {
                text: qsTr("Recommended")
                onClicked: {
                    let doOverride = root.value_context.doOverride.value;
                    value_context.resetToRecommended();
                    root.value_context.doOverride.value = doOverride;
                }
            }
        }

        ColumnLayout {
            id: main

            Separator {}

            WidgetRadioGroup {
                caption: qsTr("Min/max roll mode:")
                stretchCaption: false

                model: [qsTr("Keep random"), qsTr("Anti-perfect"), qsTr("Average"), qsTr("Perfect max")]
                value_key: root.value_context.rollMode
            }

            WidgetSlider {
                caption: qsTr("Level 1 power multiply for defense")
                tooltip: ""
                value_key: root.value_context.armorScaleLevel1
            }

            WidgetSlider {
                caption: qsTr("Level 50 power multiply for defense")
                tooltip: ""
                value_key: root.value_context.armorScaleLevel50
            }

            WidgetSlider {
                caption: qsTr("Level 1 power multiply for damage")
                tooltip: ""
                value_key: root.value_context.damageScaleLevel1
            }

            WidgetSlider {
                caption: qsTr("Level 50 power multiply for damage")
                tooltip: ""
                value_key: root.value_context.damageScaleLevel50
            }

            WidgetSlider {
                caption: qsTr("Change level requirement (lvl_req)")
                tooltip: ""
                value_key: root.value_context.reqLevel
            }

            WidgetSlider {
                caption: qsTr("Change item quality level (ilvl)")
                tooltip: qsTr("That controls how valueable item is from drop calculation process.<br> Lower value means you get item dropped much earlier in the game.")
                value_key: root.value_context.itemLevel
            }

            WidgetSlider {
                caption: qsTr("Change Strength requirements on items")
                tooltip: qsTr("If you set value above 100%, Strength requirements <br> become higher compared to the original.")
                value_key: root.value_context.reqStr
                isCompact: false
            }

            WidgetSlider {
                caption: qsTr("Change Dexterity requirements on items")
                tooltip: ""
                value_key: root.value_context.reqDex
                isCompact: false
            }
        }
    }
}
