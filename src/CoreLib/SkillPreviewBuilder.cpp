/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */

#include "SkillPreviewBuilder.hpp"

namespace D2ModGen {

namespace {

struct SkillCell {
    std::string name;  // emty string = empty cell, no skill for that position
    std::string color; // hexcoded
    std::string tooltip;

    Mernel::PropertyTree toProperty() const
    {
        Mernel::PropertyTree result;
        result["tooltip"] = Mernel::PropertyTreeScalar(tooltip);
        result["name"]    = Mernel::PropertyTreeScalar(name);
        result["color"]   = Mernel::PropertyTreeScalar(color);
        return result;
    }
};
struct SkillTab {
    std::string                             title;
    std::array<std::array<SkillCell, 3>, 6> rows;

    Mernel::PropertyTree toProperty() const
    {
        Mernel::PropertyTree result;
        result["title"] = Mernel::PropertyTreeScalar(title);
        for (int row = 0; row < 6; ++row) {
            Mernel::PropertyTree rowData;
            for (int col = 0; col < 3; ++col) {
                rowData.append(rows[row][col].toProperty());
            }
            result["cells"].append(std::move(rowData));
        }
        return result;
    }
};
struct ClassSkills {
    std::string             className;
    std::array<SkillTab, 3> tabs;
    int                     skillCount = 0;

    Mernel::PropertyTree toProperty() const
    {
        Mernel::PropertyTree result;
        Mernel::PropertyTree tabsData;
        for (int i = 0; i < 3; i++) {
            tabsData.append(tabs[i].toProperty());
        }
        result["className"]  = Mernel::PropertyTreeScalar(className);
        result["skillCount"] = Mernel::PropertyTreeScalar(skillCount);
        result["tabs"]       = std::move(tabsData);
        return result;
    }
};

const std::map<Element, std::string> s_colors{
    { Element::Fire, "#E2343A" },
    { Element::Ltng, "#EAD575" },
    { Element::Cold, "#0094FF" },
    { Element::Pois, "#14B72C" },
    { Element::Mag, "#FF8121" },
    { Element::None, "" },
};

}

Mernel::PropertyTree buildSkillPreview(const DataContext& output, const std::string& localeId)
{
    Mernel::PropertyTree               result;
    std::map<std::string, std::string> translations;
    auto                               tr = [&translations](const std::string& str) -> std::string {
        if (auto it = translations.find(str); it != translations.cend())
            return it->second;
        return str;
    };

    if (output.jsonFiles.contains(JsonId::SkillNames)) {
        auto& jsonDoc = output.jsonFiles.at(JsonId::SkillNames);
        for (const auto& itemDesc : jsonDoc.getList()) {
            const std::string key = itemDesc["Key"].getScalar().toString();
            const std::string val = itemDesc[localeId].getScalar().toString();
            translations[key]     = val;
        }
    }

    std::map<Character, ClassSkills> skillMap;
    for (auto& row : output.skills.rows) {
        auto*     desc = output.skilldesc.find(row.skilldesc);
        Character ch   = getClassId(row.classSpecific);

        if (!desc)
            continue;
        if (ch == Character::None)
            continue;
        if (desc->skillColumn <= 0 || desc->skillPage <= 0 || desc->skillRow <= 0)
            continue;

        auto& classMap = skillMap[ch];

        classMap.className = fullClassName(ch);
        classMap.skillCount++;
        int   page      = desc->skillPage.value();
        auto& skillTab  = classMap.tabs[page - 1];
        skillTab.title  = "Tab " + std::to_string(page);
        auto& skillCell = skillTab.rows[desc->skillRow.value() - 1][desc->skillColumn.value() - 1];
        skillCell.name  = row.originalId;
        if (!translations.empty()) {
            skillCell.name = tr(desc->strName);
            std::string prevSuffix;
            for (auto str : desc->dsc3) {
                if (str.empty())
                    break;
                str = tr(str);
                if (str.starts_with("%s")) {
                    prevSuffix = str.substr(2);
                    continue;
                }
                if (!skillCell.tooltip.empty())
                    skillCell.tooltip += "<br>";
                skillCell.tooltip += str + prevSuffix;
                prevSuffix.clear();
            }
        }
        Element elem    = getElementId(row.eType);
        skillCell.color = s_colors.at(elem);
    }
    for (auto& [ch, skills] : skillMap) {
        result.append(skills.toProperty());
    }

    return result;
}

}
