/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
#include "GameTableModel.hpp"

#include <QFontMetrics>

#include <algorithm>
#include <set>

namespace D2ModGen {

GameTableModel::GameTableModel(const StringTable& table, QObject* parent)
    : QAbstractTableModel(parent)
    , m_table(table)
{
    std::set<std::string> arrayColumns;

    for (const GeneratedArraySchema& array : m_table.schema.arrays) {
        for (const auto& element : array.elementColumns) {
            for (const std::string& column : element) {
                arrayColumns.insert(column);
            }
        }
    }

    const std::vector<std::string>& csvColumns = m_table.table.columns;

    m_csvColumns.reserve(csvColumns.size());

    for (std::size_t csvColumn = 0; csvColumn < csvColumns.size(); ++csvColumn) {
        const std::string canonical = canonicalColumnName(csvColumn);

        if (arrayColumns.contains(canonical))
            continue;

        m_csvColumns.push_back(static_cast<int>(csvColumn));
    }

    constexpr int maxTextWidth   = 100;
    constexpr int cellPadding    = 16;
    constexpr int minColumnWidth = 40;

    QFont headerFont;
    headerFont.setBold(true);

    const QFontMetrics cellMetrics{ QFont{} };
    const QFontMetrics headerMetrics{ headerFont };

    m_columnWidths.reserve(static_cast<qsizetype>(m_csvColumns.size()));

    for (const int csvColumn : m_csvColumns) {
        const QString header    = QString::fromStdString(m_table.table.columns[csvColumn]);
        int           textWidth = headerMetrics.horizontalAdvance(header);

        for (const Mernel::CSVTableRow& row : m_table.table.rows) {
            if (static_cast<std::size_t>(csvColumn) >= row.size())
                continue;

            const QString value = QString::fromStdString(row[csvColumn]);
            textWidth           = std::max(textWidth, cellMetrics.horizontalAdvance(value));
        }

        const int width = std::clamp(textWidth + cellPadding, minColumnWidth, maxTextWidth + cellPadding);
        m_columnWidths.push_back(width);
    }
}

int GameTableModel::rowCount(const QModelIndex& parent) const
{
    if (parent.isValid())
        return 0;

    return static_cast<int>(m_table.table.rows.size());
}

int GameTableModel::columnCount(const QModelIndex& parent) const
{
    if (parent.isValid())
        return 0;

    return static_cast<int>(m_csvColumns.size());
}

QVariant GameTableModel::data(const QModelIndex& index, int role) const
{
    if (role != Qt::DisplayRole || !index.isValid())
        return {};

    if (index.row() < 0 || index.row() >= rowCount() || index.column() < 0 || index.column() >= columnCount())
        return {};

    const int                  csvColumn = m_csvColumns[index.column()];
    const Mernel::CSVTableRow& row       = m_table.table.rows[index.row()];

    // CSV rows are not guaranteed to have cells for every header.
    if (static_cast<std::size_t>(csvColumn) >= row.size())
        return QString{};

    return QString::fromStdString(row[csvColumn]);
}

QVariant GameTableModel::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role != Qt::DisplayRole || section < 0)
        return {};

    if (orientation == Qt::Horizontal) {
        if (section >= static_cast<int>(m_csvColumns.size()))
            return {};

        const int csvColumn = m_csvColumns[section];

        return QString::fromStdString(m_table.table.columns[csvColumn]);
    }

    if (orientation == Qt::Vertical) {
        if (section >= static_cast<int>(m_table.table.rows.size()))
            return {};

        const Mernel::CSVTableRow& row = m_table.table.rows[section];

        if (row.empty())
            return QString{};

        return QString::fromStdString(row[0]);
    }

    return {};
}

Qt::ItemFlags GameTableModel::flags(const QModelIndex& index) const
{
    if (!index.isValid())
        return Qt::NoItemFlags;

    return Qt::ItemIsEnabled | Qt::ItemIsSelectable;
}

QHash<int, QByteArray> GameTableModel::roleNames() const
{
    return {
        { Qt::DisplayRole, "display" },
    };
}

QVariantList GameTableModel::columnWidths() const
{
    return m_columnWidths;
}

std::string GameTableModel::canonicalColumnName(std::size_t csvColumn) const
{
    std::string name = Mernel::strToLower(m_table.table.columns[csvColumn]);

    const auto& aliases = m_table.schema.aliases;
    const auto  alias   = aliases.find(name);

    if (alias != aliases.end())
        return alias->second;

    return name;
}

} // namespace D2ModGen
