/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
#pragma once

#include "GameTableModel.hpp"
#include "ConfigHandler.hpp"

namespace D2ModGen {

class ModelProvider : public QObject {
    Q_OBJECT
public:
    ModelProvider(ConfigHandler& configHandler, bool pregen)
        : m_configHandler(configHandler)
        , m_pregen(pregen)
    {}

    Q_INVOKABLE GameTableModel* getModel(const QString& id);
    Q_INVOKABLE QStringList     getModelIds();
    Q_INVOKABLE QVariantList    getClassSkills();

private:
    ConfigHandler& m_configHandler;
    const bool     m_pregen;
};

}
