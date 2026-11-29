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

#include <map>
#include <set>
#include <vector>

#include "DataContextBase.hpp"

namespace D2ModGen {

class GameProjectionModel;

class GameTableModel final : public QAbstractTableModel {
    Q_OBJECT
    Q_PROPERTY(QVariantList columnWidths READ columnWidths NOTIFY columnWidthsChanged)
    Q_PROPERTY(QVariantList arrayModels READ arrayModels CONSTANT)
    Q_PROPERTY(int entryCount READ entryCount CONSTANT)
    Q_PROPERTY(bool unitedMode READ unitedMode WRITE setUnitedMode NOTIFY unitedModeChanged)

public:
    explicit GameTableModel(const StringTable& table, QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = QModelIndex()) const override;

    int columnCount(const QModelIndex& parent = QModelIndex()) const override;

    QVariant data(const QModelIndex& index, int role = Qt::DisplayRole) const override;

    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

    Qt::ItemFlags flags(const QModelIndex& index) const override;

    QHash<int, QByteArray> roleNames() const override;

    QVariantList columnWidths() const;
    QVariantList arrayModels() const;
    int          entryCount() const;

    bool unitedMode() const;
    void setUnitedMode(bool unitedMode);

    Q_INVOKABLE void copyToClipboard() const;
    Q_INVOKABLE void setSelectedRow(int row);

signals:
    void columnWidthsChanged();
    void unitedModeChanged();

private:
    friend class GameProjectionModel;

    void rebuildVisibleColumns();

    std::string        canonicalColumnName(std::size_t csvColumn) const;
    int                csvColumnIndex(const std::string& canonicalColumn) const;
    const std::string* rawCell(int row, int csvColumn) const;

private:
    const StringTable m_table;

    // Model column -> original CSVTable column.
    std::vector<int> m_csvColumns;

    // Canonical column name -> original CSVTable column.
    std::map<std::string, int> m_columnsByCanonical;

    std::set<std::string> m_arrayColumns;

    // Cached in original CSVTable column order.
    std::vector<int> m_allColumnWidths;
    QVariantList     m_columnWidths;

    std::vector<GameProjectionModel*> m_projections;
    QVariantList                      m_arrayModels;

    bool m_unitedMode = false;
};

}
