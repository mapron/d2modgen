/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
#pragma once

#include <QAbstractTableModel>
#include <QVariant>

#include <vector>

#include "DataContextBase.hpp"

namespace D2ModGen {

class GameTableModel final : public QAbstractTableModel {
    Q_OBJECT
    Q_PROPERTY(QVariantList columnWidths READ columnWidths CONSTANT)

public:
    explicit GameTableModel(const StringTable& table, QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = QModelIndex()) const override;

    int columnCount(const QModelIndex& parent = QModelIndex()) const override;

    QVariant data(const QModelIndex& index, int role = Qt::DisplayRole) const override;

    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

    Qt::ItemFlags flags(const QModelIndex& index) const override;

    QHash<int, QByteArray> roleNames() const override;

    QVariantList columnWidths() const;

private:
    std::string canonicalColumnName(std::size_t csvColumn) const;

private:
    const StringTable m_table;

    // Model column -> original CSVTable column.
    std::vector<int> m_csvColumns;
    QVariantList     m_columnWidths;
};

} // namespace D2ModGen
