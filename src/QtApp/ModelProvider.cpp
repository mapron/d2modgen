/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */

#include "ModelProvider.hpp"
#include "PropertyUtil.hpp"

namespace D2ModGen {

GameTableModel* ModelProvider::getModel(const QString& id)
{
    StringTableList&  list = m_pregen ? m_configHandler.m_preGen : m_configHandler.m_postGen;
    const std::string key  = id.toStdString();
    for (StringTable& table : list) {
        if (table.idStr == key)
            return new GameTableModel(table, this); /// @todo: remove re-allocation.
    }
    return nullptr;
}

QStringList ModelProvider::getModelIds()
{
    QStringList      result;
    StringTableList& list = m_pregen ? m_configHandler.m_preGen : m_configHandler.m_postGen;
    for (StringTable& table : list) {
        result << QString::fromStdString(table.idStr);
    }
    return result;
}

QVariantList ModelProvider::getClassSkills()
{
    QVariant list = propertyToQVariant(m_pregen ? m_configHandler.m_preGenSkills : m_configHandler.m_postGenSkills);
    return list.toList();
}

}
