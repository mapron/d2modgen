/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 * 
 * That file was written with assist of KIMI K3.1
 */
#pragma once

#include <QAbstractTableModel>
#include <QVariant>

#include <vector>

#include "DataContextBase.hpp"

namespace D2ModGen {

class GameTableModel;

class GameProjectionModel final : public QAbstractTableModel {
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QVariantList columnWidths READ columnWidths CONSTANT)
    Q_PROPERTY(int entryCount READ entryCount NOTIFY entriesChanged)

public:
    explicit GameProjectionModel(const GameTableModel& owner, const GeneratedArraySchema& schema, QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = QModelIndex()) const override;

    int columnCount(const QModelIndex& parent = QModelIndex()) const override;

    QVariant data(const QModelIndex& index, int role = Qt::DisplayRole) const override;

    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

    Qt::ItemFlags flags(const QModelIndex& index) const override;

    QHash<int, QByteArray> roleNames() const override;

    QString      name() const;
    QVariantList columnWidths() const;
    int          entryCount() const;

    void setSelectedRow(int row);

signals:
    void columnWidthsChanged();
    void entriesChanged();

private:
    void rebuildVisibleElements();

private:
    const GameTableModel* const       m_owner;
    const GeneratedArraySchema* const m_schema;

    // Array element and field -> original CSVTable column.
    std::vector<std::vector<int>> m_elementColumns;

    // Dynamic arrays omit completely empty slots.
    std::vector<int> m_visibleElements;

    int          m_selectedRow = -1;
    QVariantList m_columnWidths;
};

} // namespace D2ModGen
