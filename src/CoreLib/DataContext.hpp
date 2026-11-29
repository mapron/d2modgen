/*
 * Copyright (C) 2026 Smirnov Vladimir / mapron1@gmail.com
 * SPDX-License-Identifier: BSL-1.0
 * See LICENSE file for details.
 */
#pragma once

#include "Storage/IStorage.hpp"
#include "MernelPlatform/PropertyTree.hpp"

#include "DataContextBase.hpp"
#include "DataContextEquipment.hpp"
#include "DataContextOther.hpp"

#include "Image.hpp"

namespace D2ModGen {

struct DataContext : public ISkillGetter {
    DataContext(const DataContext&)            = delete;
    DataContext& operator=(const DataContext&) = delete;

    DataTable<DataRow_itemtypes> itemtypes;

    DataTable<DataRow_weapons> weapons;
    DataTable<DataRow_armor>   armor;
    DataTable<DataRow_misc>    misc;

    DataTable<DataRow_automagic>   automagic;
    DataTable<DataRow_magicprefix> magicprefix;
    DataTable<DataRow_magicsuffix> magicsuffix;

    DataTable<DataRow_uniqueitems> uniqueitems;
    DataTable<DataRow_setitems>    setitems;

    DataTable<DataRow_sets>     sets;
    DataTable<DataRow_runes>    runes;
    DataTable<DataRow_gems>     gems;
    DataTable<DataRow_cubemain> cubemain;

    DataTable<DataRow_charstats>        charstats;
    DataTable<DataRow_difficultylevels> difficultylevels;
    DataTable<DataRow_experience>       experience;
    DataTable<DataRow_gamble>           gamble;
    DataTable<DataRow_hireling>         hireling;
    DataTable<DataRow_inventory>        inventory;
    DataTable<DataRow_itemstatcost>     itemstatcost;
    DataTable<DataRow_levels>           levels;
    DataTable<DataRow_lvlmaze>          lvlmaze;
    DataTable<DataRow_missiles>         missiles;
    DataTable<DataRow_monlvl>           monlvl;
    DataTable<DataRow_monseq>           monseq;
    DataTable<DataRow_monstats>         monstats;
    DataTable<DataRow_monstatsEx>       monstatsEx;
    DataTable<DataRow_skilldesc>        skilldesc;
    DataTable<DataRow_skills>           skills;
    DataTable<DataRow_superuniques>     superuniques;
    DataTable<DataRow_treasureclassex>  treasureclassex;

    static auto allTables()
    {
        return std::tuple{
            &DataContext::itemtypes,

            &DataContext::weapons,
            &DataContext::armor,
            &DataContext::misc,

            &DataContext::automagic,
            &DataContext::magicprefix,
            &DataContext::magicsuffix,

            &DataContext::uniqueitems,
            &DataContext::setitems,

            &DataContext::sets,
            &DataContext::runes,
            &DataContext::gems,
            &DataContext::cubemain,

            &DataContext::charstats,
            &DataContext::difficultylevels,
            &DataContext::experience,
            &DataContext::gamble,
            &DataContext::hireling,
            &DataContext::inventory,
            &DataContext::itemstatcost,
            &DataContext::levels,
            &DataContext::lvlmaze,
            &DataContext::missiles,
            &DataContext::monlvl,
            &DataContext::monseq,
            &DataContext::monstats,
            &DataContext::monstatsEx,
            &DataContext::skilldesc,
            &DataContext::skills,
            &DataContext::superuniques,
            &DataContext::treasureclassex,
        };
    }

    DataRow_itemtypes setstypes; // special marker for full sets so they have own fake item type.

    std::map<JsonId, Mernel::PropertyTree> jsonFiles;
    std::map<BlobId, std::string>          blobs;
    std::map<std::string, Image::Bitmap>   bitmaps;

    int64_t dataVersion  = 0;
    bool    verbose      = false;
    bool    useBaseTable = false;

    struct IdClone {
        std::string from;
        std::string to;
    };
    using IdCloneList = std::vector<IdClone>;
    struct {
        IdCloneList monstats;
        IdCloneList missiles;
    } idClones;

    struct NewLoc {
        std::string key;
        std::string value;
    };
    using NewLocList = std::vector<NewLoc>;
    struct {
        NewLocList items;
    } newLoc;

    using LocReplacement = std::map<std::string, std::string>;
    struct {
        LocReplacement itemNames;
        LocReplacement itemAffixes;
    } locReplacement;

    DataContext();
    ~DataContext();

    bool parseData(const IStorage::StoredData& data, bool doPostprocess = true);
    bool serializeData(IStorage::StoredData& data) const;

    StringTableList getSnapshot() const;

    IStorage::StoredData writeDebug() const;

    void calculateDiff(DataContext& result, const DataContext& older) const;
    void removeIdenticalRecords(const DataContext& older);
    void copyDataFrom(const DataContext& older);

    int getClassesCount() const;

    int                       resolveSkillName(const std::string& nameOrId) const override;
    DataRow_skills_mutableptr getSkill(int idx) override;
    DataRow_skills_ptr        getSkill(int idx) const override;

private:
    bool postProcess();

    template<class Row>
    bool parseTable(DataTable<Row>& table, const IStorage::TableMap& data);

    template<class Row>
    bool serializeTable(const DataTable<Row>& table, IStorage::TableMap& data, bool full) const;

    template<class Row>
    void diffTable(const DataTable<Row>& tableOlder, const DataTable<Row>& tableNewer, DataTable<Row>& result) const;
};

}
