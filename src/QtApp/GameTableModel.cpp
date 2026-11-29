/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 * 
 * That file was written with assist of KIMI K3.1
 */
#include "GameTableModel.hpp"

#include "GameProjectionModel.hpp"

#include <QClipboard>
#include <QFontMetrics>
#include <QGuiApplication>
#include <QStringList>

#include <algorithm>

namespace D2ModGen {

GameTableModel::GameTableModel(const StringTable& table, QObject* parent)
    : QAbstractTableModel(parent)
    , m_table(table)
{
    for (const GeneratedArraySchema& array : m_table.schema.arrays) {
        for (const auto& element : array.elementColumns) {
            for (const std::string& column : element) {
                m_arrayColumns.insert(column);
            }
        }
    }

    const std::vector<std::string>& csvColumns = m_table.table.columns;

    for (std::size_t csvColumn = 0; csvColumn < csvColumns.size(); ++csvColumn) {
        const std::string actualName = Mernel::strToLower(csvColumns[csvColumn]);
        const std::string canonical  = canonicalColumnName(csvColumn);

        // Prefer an explicitly present canonical spelling over an alias.
        const auto existing = m_columnsByCanonical.find(canonical);

        if (existing == m_columnsByCanonical.end() || actualName == canonical)
            m_columnsByCanonical[canonical] = static_cast<int>(csvColumn);
    }

    constexpr int maxTextWidth   = 100;
    constexpr int cellPadding    = 16;
    constexpr int minColumnWidth = 40;

    QFont headerFont;
    headerFont.setBold(true);

    const QFontMetrics cellMetrics{ QFont{} };
    const QFontMetrics headerMetrics{ headerFont };

    m_allColumnWidths.reserve(csvColumns.size());

    for (std::size_t csvColumn = 0; csvColumn < csvColumns.size(); ++csvColumn) {
        const QString header    = QString::fromStdString(csvColumns[csvColumn]);
        int           textWidth = headerMetrics.horizontalAdvance(header);

        for (const Mernel::CSVTableRow& row : m_table.table.rows) {
            if (csvColumn >= row.size())
                continue;

            const QString value = QString::fromStdString(row[csvColumn]);
            textWidth           = std::max(textWidth, cellMetrics.horizontalAdvance(value));
        }

        const int width = std::clamp(textWidth + cellPadding, minColumnWidth, maxTextWidth + cellPadding);
        m_allColumnWidths.push_back(width);
    }

    rebuildVisibleColumns();

    for (const GeneratedArraySchema& array : m_table.schema.arrays) {
        auto* projection = new GameProjectionModel(*this, array, this);
        m_projections.push_back(projection);
        m_arrayModels.push_back(QVariant::fromValue<QObject*>(projection));
    }
}

int GameTableModel::rowCount(const QModelIndex& parent) const
{
    if (parent.isValid())
        return 0;

    return entryCount();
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

    const std::string* value = rawCell(index.row(), m_csvColumns[index.column()]);

    if (!value)
        return QString{};

    return QString::fromStdString(*value);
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
        const std::string* value = rawCell(section, 0);

        if (!value)
            return QString{};

        return QString::fromStdString(*value);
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

QVariantList GameTableModel::arrayModels() const
{
    return m_arrayModels;
}

int GameTableModel::entryCount() const
{
    return static_cast<int>(m_table.table.rows.size());
}

bool GameTableModel::unitedMode() const
{
    return m_unitedMode;
}

void GameTableModel::setUnitedMode(bool unitedMode)
{
    if (m_unitedMode == unitedMode)
        return;

    beginResetModel();
    m_unitedMode = unitedMode;
    rebuildVisibleColumns();
    endResetModel();

    emit unitedModeChanged();
    emit columnWidthsChanged();
}

void GameTableModel::copyToClipboard() const
{
    if (columnCount() == 0) {
        QGuiApplication::clipboard()->setText(QString{});
        return;
    }

    QStringList lines;
    lines.reserve(rowCount() + 1);

    QStringList headers;
    headers.reserve(columnCount());

    for (int column = 0; column < columnCount(); ++column) {
        headers.push_back(headerData(column, Qt::Horizontal).toString());
    }

    lines.push_back(headers.join('\t'));

    for (int row = 0; row < rowCount(); ++row) {
        QStringList values;
        values.reserve(columnCount());

        for (int column = 0; column < columnCount(); ++column) {
            values.push_back(data(index(row, column)).toString());
        }

        lines.push_back(values.join('\t'));
    }

    QGuiApplication::clipboard()->setText(lines.join('\n'));
}

void GameTableModel::setSelectedRow(int row)
{
    for (GameProjectionModel* projection : m_projections) {
        projection->setSelectedRow(row);
    }
}

void GameTableModel::rebuildVisibleColumns()
{
    m_csvColumns.clear();
    m_columnWidths.clear();

    m_csvColumns.reserve(m_table.table.columns.size());
    m_columnWidths.reserve(static_cast<qsizetype>(m_table.table.columns.size()));

    for (std::size_t csvColumn = 0; csvColumn < m_table.table.columns.size(); ++csvColumn) {
        const std::string canonical = canonicalColumnName(csvColumn);

        if (!m_unitedMode && m_arrayColumns.contains(canonical))
            continue;

        m_csvColumns.push_back(static_cast<int>(csvColumn));
        m_columnWidths.push_back(m_allColumnWidths[csvColumn]);
    }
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

int GameTableModel::csvColumnIndex(const std::string& canonicalColumn) const
{
    const auto column = m_columnsByCanonical.find(canonicalColumn);

    if (column == m_columnsByCanonical.end())
        return -1;

    return column->second;
}

const std::string* GameTableModel::rawCell(int row, int csvColumn) const
{
    if (row < 0 || row >= entryCount() || csvColumn < 0)
        return nullptr;

    const Mernel::CSVTableRow& csvRow = m_table.table.rows[row];

    if (static_cast<std::size_t>(csvColumn) >= csvRow.size())
        return nullptr;

    return &csvRow[csvColumn];
}

}
