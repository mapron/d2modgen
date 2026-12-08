/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
import QtQuick.Controls.Fusion
import QtQuick.Layouts
import QtQuick
import "../Widgets"

WidgetCommonTab {
    id: root
    value_context: config.skillRandomizer
    enabled_key: config.skillRandomizer.enabled
    caption: qsTr("Skill Randomizer")

    WidgetSeed {
        value_key: root.value_context.seed
    }

    WidgetSlider {
        caption: qsTr("Chance to change element of skill")
        tooltip: qsTr("Supported 5 different element, physical damage can not be rolled.")
        value_key: root.value_context.chanceElemChange
    }

    WidgetSlider {
        caption: qsTr("Maximum elements rolled on single character class")
        value_key: root.value_context.maximumElements
    }

    Separator {}

    WidgetRadioGroup {
        caption: qsTr("Skill randomizer:")

        model: [qsTr("Disable"), qsTr("Same class shuffle"), qsTr("Select class"), qsTr("Full class rando")]
        value_key: root.value_context.randoMode
        stretchCaption: false
    }

    WidgetComboBox {
        caption: qsTr("Pull all skills from single class:")
        model: [qsTr("Amazon"), qsTr("Sorceress"), qsTr("Necromancer"), qsTr("Paladin"), qsTr("Barbarian"), qsTr("Druid"), qsTr("Assassin"), qsTr("Warlock"),]
        value_key: root.value_context.specificClass
        visible: root.value_context.randoMode.value === 2
        stretchCaption: false
    }
    WidgetSlider {
        caption: qsTr("How many skills to keep")
        value_key: root.value_context.keepOriginal
        visible: root.value_context.randoMode.value > 1
    }
    WidgetSlider {
        caption: qsTr("How many skills generate")
        value_key: root.value_context.generate
        visible: root.value_context.randoMode.value > 0
    }

    Separator {
        visible: root.value_context.randoMode.value === 3
    }
    LabelLarge {
        text: qsTr("Relative chance to select skill from specific class:")
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Amazon")
        value_key: root.value_context.weightAma
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Sorceress")
        value_key: root.value_context.weightSor
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Necromancer")
        value_key: root.value_context.weightNec
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Paladin")
        value_key: root.value_context.weightPal
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Barbarian")
        value_key: root.value_context.weightBar
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Druid")
        value_key: root.value_context.weightDru
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Assassin")
        value_key: root.value_context.weightAss
        visible: root.value_context.randoMode.value === 3
    }
    WidgetSlider {
        caption: qsTr("Warlock")
        value_key: root.value_context.weightWar
        visible: root.value_context.randoMode.value === 3
    }
    WidgetCheckbox {
        caption: qsTr("Adjust skill mana/damage on downscale")
        tooltip: qsTr("When skill is moved down level, reduce damage and mana cost<br>For example, Blizzard on level 1 cost 1/4 mana of orig.")
        value_key: root.value_context.downscaleSkill
    }
    WidgetCheckbox {
        caption: qsTr("Adjust skill mana/damage on upscale")
        tooltip: qsTr("When skill is moved up level, increase damage and mana cost<br>For example, Firebolt on level 30 cost 4x mana and deal 4x.")
        value_key: root.value_context.upscaleSkill
    }
}
