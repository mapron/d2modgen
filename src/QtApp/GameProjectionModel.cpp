/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 *
 * That file was written with assist of KIMI K3.1
 */
#include "GameProjectionModel.hpp"

#include "GameTableModel.hpp"

#include <QFontMetrics>

#include <algorithm>

namespace D2ModGen {

GameProjectionModel::GameProjectionModel(const GameTableModel& owner, const GeneratedArraySchema& schema, QObject* parent)
    : QAbstractTableModel(parent)
    , m_owner(&owner)
    , m_schema(&schema)
{
    m_elementColumns.reserve(schema.elementColumns.size());

    for (const auto& element : schema.elementColumns) {
        std::vector<int> resolvedColumns;
        resolvedColumns.reserve(element.size());

        for (const std::string& column : element) {
            resolvedColumns.push_back(m_owner->csvColumnIndex(column));
        }

        m_elementColumns.push_back(std::move(resolvedColumns));
    }

    constexpr int maxTextWidth   = 100;
    constexpr int cellPadding    = 16;
    constexpr int minColumnWidth = 40;

    QFont headerFont;
    headerFont.setBold(true);

    const QFontMetrics cellMetrics{ QFont{} };
    const QFontMetrics headerMetrics{ headerFont };

    m_columnWidths.reserve(static_cast<qsizetype>(m_schema->fields.size()));

    for (std::size_t fieldIndex = 0; fieldIndex < m_schema->fields.size(); ++fieldIndex) {
        const QString header    = QString::fromStdString(m_schema->fields[fieldIndex].name);
        int           textWidth = headerMetrics.horizontalAdvance(header);

        for (int row = 0; row < m_owner->rowCount(); ++row) {
            for (const auto& element : m_elementColumns) {
                if (fieldIndex >= element.size())
                    continue;

                const std::string* value = m_owner->rawCell(row, element[fieldIndex]);

                if (!value)
                    continue;

                textWidth = std::max(textWidth, cellMetrics.horizontalAdvance(QString::fromStdString(*value)));
            }
        }

        const int width = std::clamp(textWidth + cellPadding, minColumnWidth, maxTextWidth + cellPadding);
        m_columnWidths.push_back(width);
    }

    int verticalTextWidth = 0;

    for (std::size_t elementIndex = 0; elementIndex < m_elementColumns.size(); ++elementIndex) {
        const QString label = elementLabel(static_cast<int>(elementIndex));
        verticalTextWidth   = std::max(verticalTextWidth, cellMetrics.horizontalAdvance(label));
    }

    m_verticalHeaderWidth = std::clamp(verticalTextWidth + cellPadding, minColumnWidth, maxTextWidth + cellPadding);
}

int GameProjectionModel::rowCount(const QModelIndex& parent) const
{
    if (parent.isValid())
        return 0;

    return entryCount();
}

int GameProjectionModel::columnCount(const QModelIndex& parent) const
{
    if (parent.isValid())
        return 0;

    return static_cast<int>(m_schema->fields.size());
}

QVariant GameProjectionModel::data(const QModelIndex& index, int role) const
{
    if (role != Qt::DisplayRole || !index.isValid())
        return {};

    if (index.row() < 0 || index.row() >= rowCount() || index.column() < 0 || index.column() >= columnCount())
        return {};

    const int   elementIndex = m_visibleElements[index.row()];
    const auto& element      = m_elementColumns[elementIndex];

    if (static_cast<std::size_t>(index.column()) >= element.size())
        return QString{};

    const std::string* value = m_owner->rawCell(m_selectedRow, element[index.column()]);

    if (!value)
        return QString{};

    return QString::fromStdString(*value);
}

QVariant GameProjectionModel::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role != Qt::DisplayRole || section < 0)
        return {};

    if (orientation == Qt::Horizontal) {
        if (section >= static_cast<int>(m_schema->fields.size()))
            return {};

        return QString::fromStdString(m_schema->fields[section].name);
    }

    if (orientation == Qt::Vertical) {
        if (section >= entryCount())
            return {};

        const int elementIndex = m_visibleElements[section];
        return elementLabel(elementIndex);
    }

    return {};
}

Qt::ItemFlags GameProjectionModel::flags(const QModelIndex& index) const
{
    if (!index.isValid())
        return Qt::NoItemFlags;

    return Qt::ItemIsEnabled | Qt::ItemIsSelectable;
}

QHash<int, QByteArray> GameProjectionModel::roleNames() const
{
    return {
        { Qt::DisplayRole, "display" },
    };
}

QString GameProjectionModel::name() const
{
    return QString::fromStdString(m_schema->name);
}

QVariantList GameProjectionModel::columnWidths() const
{
    return m_columnWidths;
}

bool GameProjectionModel::hasElementNames() const
{
    return !m_schema->elementNames.empty();
}

int GameProjectionModel::verticalHeaderWidth() const
{
    return m_verticalHeaderWidth;
}

int GameProjectionModel::entryCount() const
{
    return static_cast<int>(m_visibleElements.size());
}

void GameProjectionModel::setSelectedRow(int row)
{
    if (m_selectedRow == row)
        return;

    beginResetModel();
    m_selectedRow = row;
    rebuildVisibleElements();
    endResetModel();

    emit entriesChanged();
}

void GameProjectionModel::rebuildVisibleElements()
{
    m_visibleElements.clear();

    if (m_selectedRow < 0 || m_selectedRow >= m_owner->rowCount())
        return;

    m_visibleElements.reserve(m_elementColumns.size());

    for (std::size_t elementIndex = 0; elementIndex < m_elementColumns.size(); ++elementIndex) {
        if (!m_schema->dynamic) {
            m_visibleElements.push_back(static_cast<int>(elementIndex));
            continue;
        }

        const auto& element  = m_elementColumns[elementIndex];
        bool        hasValue = false;

        for (const int csvColumn : element) {
            const std::string* value = m_owner->rawCell(m_selectedRow, csvColumn);

            if (value && !value->empty()) {
                hasValue = true;
                break;
            }
        }

        if (hasValue)
            m_visibleElements.push_back(static_cast<int>(elementIndex));
    }
}

QString GameProjectionModel::elementLabel(int elementIndex) const
{
    if (elementIndex < 0)
        return {};

    const std::size_t index = static_cast<std::size_t>(elementIndex);

    if (index < m_schema->elementNames.size()) {
        const std::string& name = m_schema->elementNames[index];

        if (!name.empty())
            return QString::fromStdString(name);
    }

    return QString::number(elementIndex + 1);
}

}
