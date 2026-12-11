#pragma once
// Do not edit, this file was generated from Config.yaml using update.py

#include "Config.hpp"
#include "StructBaseQt.hpp"

namespace D2ModGen {

class Config_RandoItems_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* seed READ get_seed CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* forceCasterType READ get_forceCasterType CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* luckyChance READ get_luckyChance CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* trashChance READ get_trashChance CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* itemFit READ get_itemFit CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* levelMinus READ get_levelMinus CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* levelPlus READ get_levelPlus CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* repeatSets READ get_repeatSets CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* repeatUniques READ get_repeatUniques CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* affixRandom READ get_affixRandom CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* gemsRandom READ get_gemsRandom CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* craftedRandom READ get_craftedRandom CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* removeKnock READ get_removeKnock CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* replaceCharges READ get_replaceCharges CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* replaceSkills READ get_replaceSkills CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* updateExisting READ get_updateExisting CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* setBonusMode READ get_setBonusMode CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* sameRarityForSetUniqueItems READ get_sameRarityForSetUniqueItems CONSTANT)

public:
    explicit Config_RandoItems_Qt(Config::RandoItems& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_seed(data.getPropertyInt(0))
        , m_forceCasterType(data.getPropertyInt(1))
        , m_luckyChance(data.getPropertyInt(2))
        , m_trashChance(data.getPropertyInt(3))
        , m_itemFit(data.getPropertyInt(4))
        , m_levelMinus(data.getPropertyInt(5))
        , m_levelPlus(data.getPropertyInt(6))
        , m_repeatSets(data.getPropertyInt(7))
        , m_repeatUniques(data.getPropertyInt(8))
        , m_affixRandom(data.getPropertyBool(1))
        , m_gemsRandom(data.getPropertyBool(2))
        , m_craftedRandom(data.getPropertyBool(3))
        , m_removeKnock(data.getPropertyBool(4))
        , m_replaceCharges(data.getPropertyBool(5))
        , m_replaceSkills(data.getPropertyBool(6))
        , m_updateExisting(data.getPropertyBool(7))
        , m_setBonusMode(data.getPropertyInt(9))
        , m_sameRarityForSetUniqueItems(data.getPropertyBool(8))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyInt_Qt* get_seed() { return &m_seed; }

    PropertyInt_Qt* get_forceCasterType() { return &m_forceCasterType; }

    PropertyInt_Qt* get_luckyChance() { return &m_luckyChance; }

    PropertyInt_Qt* get_trashChance() { return &m_trashChance; }

    PropertyInt_Qt* get_itemFit() { return &m_itemFit; }

    PropertyInt_Qt* get_levelMinus() { return &m_levelMinus; }

    PropertyInt_Qt* get_levelPlus() { return &m_levelPlus; }

    PropertyInt_Qt* get_repeatSets() { return &m_repeatSets; }

    PropertyInt_Qt* get_repeatUniques() { return &m_repeatUniques; }

    PropertyBool_Qt* get_affixRandom() { return &m_affixRandom; }

    PropertyBool_Qt* get_gemsRandom() { return &m_gemsRandom; }

    PropertyBool_Qt* get_craftedRandom() { return &m_craftedRandom; }

    PropertyBool_Qt* get_removeKnock() { return &m_removeKnock; }

    PropertyBool_Qt* get_replaceCharges() { return &m_replaceCharges; }

    PropertyBool_Qt* get_replaceSkills() { return &m_replaceSkills; }

    PropertyBool_Qt* get_updateExisting() { return &m_updateExisting; }

    PropertyInt_Qt* get_setBonusMode() { return &m_setBonusMode; }

    PropertyBool_Qt* get_sameRarityForSetUniqueItems() { return &m_sameRarityForSetUniqueItems; }

    Q_INVOKABLE void assign(Config_RandoItems_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::RandoItems& m_data;

    PropertyBool_Qt m_enabled;

    PropertyInt_Qt m_seed;

    PropertyInt_Qt m_forceCasterType;

    PropertyInt_Qt m_luckyChance;

    PropertyInt_Qt m_trashChance;

    PropertyInt_Qt m_itemFit;

    PropertyInt_Qt m_levelMinus;

    PropertyInt_Qt m_levelPlus;

    PropertyInt_Qt m_repeatSets;

    PropertyInt_Qt m_repeatUniques;

    PropertyBool_Qt m_affixRandom;

    PropertyBool_Qt m_gemsRandom;

    PropertyBool_Qt m_craftedRandom;

    PropertyBool_Qt m_removeKnock;

    PropertyBool_Qt m_replaceCharges;

    PropertyBool_Qt m_replaceSkills;

    PropertyBool_Qt m_updateExisting;

    PropertyInt_Qt m_setBonusMode;

    PropertyBool_Qt m_sameRarityForSetUniqueItems;
};

class Config_RandoMonsters_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* seed READ get_seed CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* spawnKeepOriginal READ get_spawnKeepOriginal CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* superuniqueRando READ get_superuniqueRando CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* guestsMin READ get_guestsMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* guestsMax READ get_guestsMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* chimeraAIMin READ get_chimeraAIMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* chimeraAIMax READ get_chimeraAIMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rollResistancesMin READ get_rollResistancesMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rollResistancesMax READ get_rollResistancesMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rollStatMin READ get_rollStatMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rollStatMax READ get_rollStatMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* minNormalZoneId READ get_minNormalZoneId CONSTANT)

public:
    explicit Config_RandoMonsters_Qt(Config::RandoMonsters& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_seed(data.getPropertyInt(0))
        , m_spawnKeepOriginal(data.getPropertyInt(1))
        , m_superuniqueRando(data.getPropertyInt(2))
        , m_guestsMin(data.getPropertyInt(3))
        , m_guestsMax(data.getPropertyInt(4))
        , m_chimeraAIMin(data.getPropertyInt(5))
        , m_chimeraAIMax(data.getPropertyInt(6))
        , m_rollResistancesMin(data.getPropertyInt(7))
        , m_rollResistancesMax(data.getPropertyInt(8))
        , m_rollStatMin(data.getPropertyInt(9))
        , m_rollStatMax(data.getPropertyInt(10))
        , m_minNormalZoneId(data.getPropertyInt(11))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyInt_Qt* get_seed() { return &m_seed; }

    PropertyInt_Qt* get_spawnKeepOriginal() { return &m_spawnKeepOriginal; }

    PropertyInt_Qt* get_superuniqueRando() { return &m_superuniqueRando; }

    PropertyInt_Qt* get_guestsMin() { return &m_guestsMin; }

    PropertyInt_Qt* get_guestsMax() { return &m_guestsMax; }

    PropertyInt_Qt* get_chimeraAIMin() { return &m_chimeraAIMin; }

    PropertyInt_Qt* get_chimeraAIMax() { return &m_chimeraAIMax; }

    PropertyInt_Qt* get_rollResistancesMin() { return &m_rollResistancesMin; }

    PropertyInt_Qt* get_rollResistancesMax() { return &m_rollResistancesMax; }

    PropertyInt_Qt* get_rollStatMin() { return &m_rollStatMin; }

    PropertyInt_Qt* get_rollStatMax() { return &m_rollStatMax; }

    PropertyInt_Qt* get_minNormalZoneId() { return &m_minNormalZoneId; }

    Q_INVOKABLE void assign(Config_RandoMonsters_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::RandoMonsters& m_data;

    PropertyBool_Qt m_enabled;

    PropertyInt_Qt m_seed;

    PropertyInt_Qt m_spawnKeepOriginal;

    PropertyInt_Qt m_superuniqueRando;

    PropertyInt_Qt m_guestsMin;

    PropertyInt_Qt m_guestsMax;

    PropertyInt_Qt m_chimeraAIMin;

    PropertyInt_Qt m_chimeraAIMax;

    PropertyInt_Qt m_rollResistancesMin;

    PropertyInt_Qt m_rollResistancesMax;

    PropertyInt_Qt m_rollStatMin;

    PropertyInt_Qt m_rollStatMax;

    PropertyInt_Qt m_minNormalZoneId;
};

class Config_RandoSkills_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* seed READ get_seed CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* chanceElemChange READ get_chanceElemChange CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* maximumElements READ get_maximumElements CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* randoMode READ get_randoMode CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* specificClass READ get_specificClass CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* keepOriginal READ get_keepOriginal CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* generate READ get_generate CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* downscaleSkill READ get_downscaleSkill CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* upscaleSkill READ get_upscaleSkill CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightAma READ get_weightAma CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightSor READ get_weightSor CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightNec READ get_weightNec CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightPal READ get_weightPal CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightBar READ get_weightBar CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightDru READ get_weightDru CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightAss READ get_weightAss CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* weightWar READ get_weightWar CONSTANT)

public:
    explicit Config_RandoSkills_Qt(Config::RandoSkills& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_seed(data.getPropertyInt(0))
        , m_chanceElemChange(data.getPropertyInt(1))
        , m_maximumElements(data.getPropertyInt(2))
        , m_randoMode(data.getPropertyInt(3))
        , m_specificClass(data.getPropertyInt(4))
        , m_keepOriginal(data.getPropertyInt(5))
        , m_generate(data.getPropertyInt(6))
        , m_downscaleSkill(data.getPropertyBool(1))
        , m_upscaleSkill(data.getPropertyBool(2))
        , m_weightAma(data.getPropertyInt(7))
        , m_weightSor(data.getPropertyInt(8))
        , m_weightNec(data.getPropertyInt(9))
        , m_weightPal(data.getPropertyInt(10))
        , m_weightBar(data.getPropertyInt(11))
        , m_weightDru(data.getPropertyInt(12))
        , m_weightAss(data.getPropertyInt(13))
        , m_weightWar(data.getPropertyInt(14))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyInt_Qt* get_seed() { return &m_seed; }

    PropertyInt_Qt* get_chanceElemChange() { return &m_chanceElemChange; }

    PropertyInt_Qt* get_maximumElements() { return &m_maximumElements; }

    PropertyInt_Qt* get_randoMode() { return &m_randoMode; }

    PropertyInt_Qt* get_specificClass() { return &m_specificClass; }

    PropertyInt_Qt* get_keepOriginal() { return &m_keepOriginal; }

    PropertyInt_Qt* get_generate() { return &m_generate; }

    PropertyBool_Qt* get_downscaleSkill() { return &m_downscaleSkill; }

    PropertyBool_Qt* get_upscaleSkill() { return &m_upscaleSkill; }

    PropertyInt_Qt* get_weightAma() { return &m_weightAma; }

    PropertyInt_Qt* get_weightSor() { return &m_weightSor; }

    PropertyInt_Qt* get_weightNec() { return &m_weightNec; }

    PropertyInt_Qt* get_weightPal() { return &m_weightPal; }

    PropertyInt_Qt* get_weightBar() { return &m_weightBar; }

    PropertyInt_Qt* get_weightDru() { return &m_weightDru; }

    PropertyInt_Qt* get_weightAss() { return &m_weightAss; }

    PropertyInt_Qt* get_weightWar() { return &m_weightWar; }

    Q_INVOKABLE void assign(Config_RandoSkills_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::RandoSkills& m_data;

    PropertyBool_Qt m_enabled;

    PropertyInt_Qt m_seed;

    PropertyInt_Qt m_chanceElemChange;

    PropertyInt_Qt m_maximumElements;

    PropertyInt_Qt m_randoMode;

    PropertyInt_Qt m_specificClass;

    PropertyInt_Qt m_keepOriginal;

    PropertyInt_Qt m_generate;

    PropertyBool_Qt m_downscaleSkill;

    PropertyBool_Qt m_upscaleSkill;

    PropertyInt_Qt m_weightAma;

    PropertyInt_Qt m_weightSor;

    PropertyInt_Qt m_weightNec;

    PropertyInt_Qt m_weightPal;

    PropertyInt_Qt m_weightBar;

    PropertyInt_Qt m_weightDru;

    PropertyInt_Qt m_weightAss;

    PropertyInt_Qt m_weightWar;
};

class Config_BalanceItems_CommonSettings_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* doOverride READ get_doOverride CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rollMode READ get_rollMode CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* itemLevel READ get_itemLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* reqLevel READ get_reqLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* randoKeepOriginalPercent READ get_randoKeepOriginalPercent CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* randoGenerateMin READ get_randoGenerateMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* randoGenerateMax READ get_randoGenerateMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerScaleLevel1 READ get_powerScaleLevel1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerScaleLevel50 READ get_powerScaleLevel50 CONSTANT)

public:
    explicit Config_BalanceItems_CommonSettings_Qt(Config::BalanceItems::CommonSettings& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_doOverride(data.getPropertyBool(0))
        , m_rollMode(data.getPropertyInt(0))
        , m_itemLevel(data.getPropertyInt(1))
        , m_reqLevel(data.getPropertyInt(2))
        , m_randoKeepOriginalPercent(data.getPropertyInt(3))
        , m_randoGenerateMin(data.getPropertyInt(4))
        , m_randoGenerateMax(data.getPropertyInt(5))
        , m_powerScaleLevel1(data.getPropertyInt(6))
        , m_powerScaleLevel50(data.getPropertyInt(7))
    {
    }

    PropertyBool_Qt* get_doOverride() { return &m_doOverride; }

    PropertyInt_Qt* get_rollMode() { return &m_rollMode; }

    PropertyInt_Qt* get_itemLevel() { return &m_itemLevel; }

    PropertyInt_Qt* get_reqLevel() { return &m_reqLevel; }

    PropertyInt_Qt* get_randoKeepOriginalPercent() { return &m_randoKeepOriginalPercent; }

    PropertyInt_Qt* get_randoGenerateMin() { return &m_randoGenerateMin; }

    PropertyInt_Qt* get_randoGenerateMax() { return &m_randoGenerateMax; }

    PropertyInt_Qt* get_powerScaleLevel1() { return &m_powerScaleLevel1; }

    PropertyInt_Qt* get_powerScaleLevel50() { return &m_powerScaleLevel50; }

    Q_INVOKABLE void assign(Config_BalanceItems_CommonSettings_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceItems::CommonSettings& m_data;

    PropertyBool_Qt m_doOverride;

    PropertyInt_Qt m_rollMode;

    PropertyInt_Qt m_itemLevel;

    PropertyInt_Qt m_reqLevel;

    PropertyInt_Qt m_randoKeepOriginalPercent;

    PropertyInt_Qt m_randoGenerateMin;

    PropertyInt_Qt m_randoGenerateMax;

    PropertyInt_Qt m_powerScaleLevel1;

    PropertyInt_Qt m_powerScaleLevel50;
};

class Config_BalanceItems_Equipment_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* rollMode READ get_rollMode CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* itemLevel READ get_itemLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* reqLevel READ get_reqLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* damageScaleLevel1 READ get_damageScaleLevel1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* damageScaleLevel50 READ get_damageScaleLevel50 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* armorScaleLevel1 READ get_armorScaleLevel1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* armorScaleLevel50 READ get_armorScaleLevel50 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* reqDex READ get_reqDex CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* reqStr READ get_reqStr CONSTANT)

public:
    explicit Config_BalanceItems_Equipment_Qt(Config::BalanceItems::Equipment& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_rollMode(data.getPropertyInt(0))
        , m_itemLevel(data.getPropertyInt(1))
        , m_reqLevel(data.getPropertyInt(2))
        , m_damageScaleLevel1(data.getPropertyInt(3))
        , m_damageScaleLevel50(data.getPropertyInt(4))
        , m_armorScaleLevel1(data.getPropertyInt(5))
        , m_armorScaleLevel50(data.getPropertyInt(6))
        , m_reqDex(data.getPropertyInt(7))
        , m_reqStr(data.getPropertyInt(8))
    {
    }

    PropertyInt_Qt* get_rollMode() { return &m_rollMode; }

    PropertyInt_Qt* get_itemLevel() { return &m_itemLevel; }

    PropertyInt_Qt* get_reqLevel() { return &m_reqLevel; }

    PropertyInt_Qt* get_damageScaleLevel1() { return &m_damageScaleLevel1; }

    PropertyInt_Qt* get_damageScaleLevel50() { return &m_damageScaleLevel50; }

    PropertyInt_Qt* get_armorScaleLevel1() { return &m_armorScaleLevel1; }

    PropertyInt_Qt* get_armorScaleLevel50() { return &m_armorScaleLevel50; }

    PropertyInt_Qt* get_reqDex() { return &m_reqDex; }

    PropertyInt_Qt* get_reqStr() { return &m_reqStr; }

    Q_INVOKABLE void assign(Config_BalanceItems_Equipment_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceItems::Equipment& m_data;

    PropertyInt_Qt m_rollMode;

    PropertyInt_Qt m_itemLevel;

    PropertyInt_Qt m_reqLevel;

    PropertyInt_Qt m_damageScaleLevel1;

    PropertyInt_Qt m_damageScaleLevel50;

    PropertyInt_Qt m_armorScaleLevel1;

    PropertyInt_Qt m_armorScaleLevel50;

    PropertyInt_Qt m_reqDex;

    PropertyInt_Qt m_reqStr;
};

class Config_BalanceItems_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* defaults READ get_defaults CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* uniques READ get_uniques CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* setitems READ get_setitems CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* sets READ get_sets CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* affixes READ get_affixes CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* crafted READ get_crafted CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* runewords READ get_runewords CONSTANT)
    Q_PROPERTY(Config_BalanceItems_CommonSettings_Qt* gems READ get_gems CONSTANT)
    Q_PROPERTY(Config_BalanceItems_Equipment_Qt* equipment READ get_equipment CONSTANT)

public:
    explicit Config_BalanceItems_Qt(Config::BalanceItems& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_defaults(data.m_defaults)
        , m_uniques(data.m_uniques)
        , m_setitems(data.m_setitems)
        , m_sets(data.m_sets)
        , m_affixes(data.m_affixes)
        , m_crafted(data.m_crafted)
        , m_runewords(data.m_runewords)
        , m_gems(data.m_gems)
        , m_equipment(data.m_equipment)
    {
    }

    Config_BalanceItems_CommonSettings_Qt* get_defaults() { return &m_defaults; }

    Config_BalanceItems_CommonSettings_Qt* get_uniques() { return &m_uniques; }

    Config_BalanceItems_CommonSettings_Qt* get_setitems() { return &m_setitems; }

    Config_BalanceItems_CommonSettings_Qt* get_sets() { return &m_sets; }

    Config_BalanceItems_CommonSettings_Qt* get_affixes() { return &m_affixes; }

    Config_BalanceItems_CommonSettings_Qt* get_crafted() { return &m_crafted; }

    Config_BalanceItems_CommonSettings_Qt* get_runewords() { return &m_runewords; }

    Config_BalanceItems_CommonSettings_Qt* get_gems() { return &m_gems; }

    Config_BalanceItems_Equipment_Qt* get_equipment() { return &m_equipment; }

    Q_INVOKABLE void assign(Config_BalanceItems_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceItems& m_data;

    Config_BalanceItems_CommonSettings_Qt m_defaults;

    Config_BalanceItems_CommonSettings_Qt m_uniques;

    Config_BalanceItems_CommonSettings_Qt m_setitems;

    Config_BalanceItems_CommonSettings_Qt m_sets;

    Config_BalanceItems_CommonSettings_Qt m_affixes;

    Config_BalanceItems_CommonSettings_Qt m_crafted;

    Config_BalanceItems_CommonSettings_Qt m_runewords;

    Config_BalanceItems_CommonSettings_Qt m_gems;

    Config_BalanceItems_Equipment_Qt m_equipment;
};

class Config_BalanceAttributes_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* frequencyAuras READ get_frequencyAuras CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyProcs READ get_frequencyProcs CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyCharAttributes READ get_frequencyCharAttributes CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyResistances READ get_frequencyResistances CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencySkills READ get_frequencySkills CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyDamageEle READ get_frequencyDamageEle CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyDamagePhy READ get_frequencyDamagePhy CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* frequencyRestoration READ get_frequencyRestoration CONSTANT)
    Q_PROPERTY(ConstantPropertyInt_Qt* powerAuras READ get_powerAuras CONSTANT)
    Q_PROPERTY(ConstantPropertyInt_Qt* powerProcs READ get_powerProcs CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerCharAttributes READ get_powerCharAttributes CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerResistances READ get_powerResistances CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerSkills READ get_powerSkills CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerDamageEle READ get_powerDamageEle CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerDamagePhy READ get_powerDamagePhy CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* powerRestoration READ get_powerRestoration CONSTANT)

public:
    explicit Config_BalanceAttributes_Qt(Config::BalanceAttributes& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_frequencyAuras(data.getPropertyInt(0))
        , m_frequencyProcs(data.getPropertyInt(1))
        , m_frequencyCharAttributes(data.getPropertyInt(2))
        , m_frequencyResistances(data.getPropertyInt(3))
        , m_frequencySkills(data.getPropertyInt(4))
        , m_frequencyDamageEle(data.getPropertyInt(5))
        , m_frequencyDamagePhy(data.getPropertyInt(6))
        , m_frequencyRestoration(data.getPropertyInt(7))
        , m_powerAuras(data.getPropertyInt(8))
        , m_powerProcs(data.getPropertyInt(9))
        , m_powerCharAttributes(data.getPropertyInt(10))
        , m_powerResistances(data.getPropertyInt(11))
        , m_powerSkills(data.getPropertyInt(12))
        , m_powerDamageEle(data.getPropertyInt(13))
        , m_powerDamagePhy(data.getPropertyInt(14))
        , m_powerRestoration(data.getPropertyInt(15))
    {
    }

    PropertyInt_Qt* get_frequencyAuras() { return &m_frequencyAuras; }

    PropertyInt_Qt* get_frequencyProcs() { return &m_frequencyProcs; }

    PropertyInt_Qt* get_frequencyCharAttributes() { return &m_frequencyCharAttributes; }

    PropertyInt_Qt* get_frequencyResistances() { return &m_frequencyResistances; }

    PropertyInt_Qt* get_frequencySkills() { return &m_frequencySkills; }

    PropertyInt_Qt* get_frequencyDamageEle() { return &m_frequencyDamageEle; }

    PropertyInt_Qt* get_frequencyDamagePhy() { return &m_frequencyDamagePhy; }

    PropertyInt_Qt* get_frequencyRestoration() { return &m_frequencyRestoration; }

    ConstantPropertyInt_Qt* get_powerAuras() { return &m_powerAuras; }

    ConstantPropertyInt_Qt* get_powerProcs() { return &m_powerProcs; }

    PropertyInt_Qt* get_powerCharAttributes() { return &m_powerCharAttributes; }

    PropertyInt_Qt* get_powerResistances() { return &m_powerResistances; }

    PropertyInt_Qt* get_powerSkills() { return &m_powerSkills; }

    PropertyInt_Qt* get_powerDamageEle() { return &m_powerDamageEle; }

    PropertyInt_Qt* get_powerDamagePhy() { return &m_powerDamagePhy; }

    PropertyInt_Qt* get_powerRestoration() { return &m_powerRestoration; }

    Q_INVOKABLE void assign(Config_BalanceAttributes_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceAttributes& m_data;

    PropertyInt_Qt m_frequencyAuras;

    PropertyInt_Qt m_frequencyProcs;

    PropertyInt_Qt m_frequencyCharAttributes;

    PropertyInt_Qt m_frequencyResistances;

    PropertyInt_Qt m_frequencySkills;

    PropertyInt_Qt m_frequencyDamageEle;

    PropertyInt_Qt m_frequencyDamagePhy;

    PropertyInt_Qt m_frequencyRestoration;

    ConstantPropertyInt_Qt m_powerAuras;

    ConstantPropertyInt_Qt m_powerProcs;

    PropertyInt_Qt m_powerCharAttributes;

    PropertyInt_Qt m_powerResistances;

    PropertyInt_Qt m_powerSkills;

    PropertyInt_Qt m_powerDamageEle;

    PropertyInt_Qt m_powerDamagePhy;

    PropertyInt_Qt m_powerRestoration;
};

class Config_BalanceMonsters_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* monsterAttack READ get_monsterAttack CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* monsterDamage READ get_monsterDamage CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* monsterDefense READ get_monsterDefense CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* monsterHealth READ get_monsterHealth CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* monsterExperience READ get_monsterExperience CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resChangeMode READ get_resChangeMode CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMin1 READ get_resMin1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMax1 READ get_resMax1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMin2 READ get_resMin2 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMax2 READ get_resMax2 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMin3 READ get_resMin3 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* resMax3 READ get_resMax3 CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* hellResistances READ get_hellResistances CONSTANT)

public:
    explicit Config_BalanceMonsters_Qt(Config::BalanceMonsters& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_monsterAttack(data.getPropertyInt(0))
        , m_monsterDamage(data.getPropertyInt(1))
        , m_monsterDefense(data.getPropertyInt(2))
        , m_monsterHealth(data.getPropertyInt(3))
        , m_monsterExperience(data.getPropertyInt(4))
        , m_resChangeMode(data.getPropertyInt(5))
        , m_resMin1(data.getPropertyInt(6))
        , m_resMax1(data.getPropertyInt(7))
        , m_resMin2(data.getPropertyInt(8))
        , m_resMax2(data.getPropertyInt(9))
        , m_resMin3(data.getPropertyInt(10))
        , m_resMax3(data.getPropertyInt(11))
        , m_hellResistances(data.getPropertyBool(0))
    {
    }

    PropertyInt_Qt* get_monsterAttack() { return &m_monsterAttack; }

    PropertyInt_Qt* get_monsterDamage() { return &m_monsterDamage; }

    PropertyInt_Qt* get_monsterDefense() { return &m_monsterDefense; }

    PropertyInt_Qt* get_monsterHealth() { return &m_monsterHealth; }

    PropertyInt_Qt* get_monsterExperience() { return &m_monsterExperience; }

    PropertyInt_Qt* get_resChangeMode() { return &m_resChangeMode; }

    PropertyInt_Qt* get_resMin1() { return &m_resMin1; }

    PropertyInt_Qt* get_resMax1() { return &m_resMax1; }

    PropertyInt_Qt* get_resMin2() { return &m_resMin2; }

    PropertyInt_Qt* get_resMax2() { return &m_resMax2; }

    PropertyInt_Qt* get_resMin3() { return &m_resMin3; }

    PropertyInt_Qt* get_resMax3() { return &m_resMax3; }

    PropertyBool_Qt* get_hellResistances() { return &m_hellResistances; }

    Q_INVOKABLE void assign(Config_BalanceMonsters_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceMonsters& m_data;

    PropertyInt_Qt m_monsterAttack;

    PropertyInt_Qt m_monsterDamage;

    PropertyInt_Qt m_monsterDefense;

    PropertyInt_Qt m_monsterHealth;

    PropertyInt_Qt m_monsterExperience;

    PropertyInt_Qt m_resChangeMode;

    PropertyInt_Qt m_resMin1;

    PropertyInt_Qt m_resMax1;

    PropertyInt_Qt m_resMin2;

    PropertyInt_Qt m_resMax2;

    PropertyInt_Qt m_resMin3;

    PropertyInt_Qt m_resMax3;

    PropertyBool_Qt m_hellResistances;
};

class Config_BalanceSkills_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow1 READ get_lvlreqRow1 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow2 READ get_lvlreqRow2 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow3 READ get_lvlreqRow3 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow4 READ get_lvlreqRow4 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow5 READ get_lvlreqRow5 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* lvlreqRow6 READ get_lvlreqRow6 CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* globalHitShift READ get_globalHitShift CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* skillPointLimit READ get_skillPointLimit CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* weakenTownSkills READ get_weakenTownSkills CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* weakenTownSkillsExt READ get_weakenTownSkillsExt CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* leftCast READ get_leftCast CONSTANT)

public:
    explicit Config_BalanceSkills_Qt(Config::BalanceSkills& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_lvlreqRow1(data.getPropertyInt(0))
        , m_lvlreqRow2(data.getPropertyInt(1))
        , m_lvlreqRow3(data.getPropertyInt(2))
        , m_lvlreqRow4(data.getPropertyInt(3))
        , m_lvlreqRow5(data.getPropertyInt(4))
        , m_lvlreqRow6(data.getPropertyInt(5))
        , m_globalHitShift(data.getPropertyInt(6))
        , m_skillPointLimit(data.getPropertyInt(7))
        , m_weakenTownSkills(data.getPropertyBool(0))
        , m_weakenTownSkillsExt(data.getPropertyBool(1))
        , m_leftCast(data.getPropertyBool(2))
    {
    }

    PropertyInt_Qt* get_lvlreqRow1() { return &m_lvlreqRow1; }

    PropertyInt_Qt* get_lvlreqRow2() { return &m_lvlreqRow2; }

    PropertyInt_Qt* get_lvlreqRow3() { return &m_lvlreqRow3; }

    PropertyInt_Qt* get_lvlreqRow4() { return &m_lvlreqRow4; }

    PropertyInt_Qt* get_lvlreqRow5() { return &m_lvlreqRow5; }

    PropertyInt_Qt* get_lvlreqRow6() { return &m_lvlreqRow6; }

    PropertyInt_Qt* get_globalHitShift() { return &m_globalHitShift; }

    PropertyInt_Qt* get_skillPointLimit() { return &m_skillPointLimit; }

    PropertyBool_Qt* get_weakenTownSkills() { return &m_weakenTownSkills; }

    PropertyBool_Qt* get_weakenTownSkillsExt() { return &m_weakenTownSkillsExt; }

    PropertyBool_Qt* get_leftCast() { return &m_leftCast; }

    Q_INVOKABLE void assign(Config_BalanceSkills_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceSkills& m_data;

    PropertyInt_Qt m_lvlreqRow1;

    PropertyInt_Qt m_lvlreqRow2;

    PropertyInt_Qt m_lvlreqRow3;

    PropertyInt_Qt m_lvlreqRow4;

    PropertyInt_Qt m_lvlreqRow5;

    PropertyInt_Qt m_lvlreqRow6;

    PropertyInt_Qt m_globalHitShift;

    PropertyInt_Qt m_skillPointLimit;

    PropertyBool_Qt m_weakenTownSkills;

    PropertyBool_Qt m_weakenTownSkillsExt;

    PropertyBool_Qt m_leftCast;
};

class Config_BalanceCharacter_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* mercDam READ get_mercDam CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* mercHP READ get_mercHP CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* extraSkillPerLevel READ get_extraSkillPerLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* extraStatPerLevel READ get_extraStatPerLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* extraHpPerLevel READ get_extraHpPerLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* extraManaPerLevel READ get_extraManaPerLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* hpPotEfficacy READ get_hpPotEfficacy CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* mpPotEfficacy READ get_mpPotEfficacy CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* normalResPenalty READ get_normalResPenalty CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* nightmareResPenalty READ get_nightmareResPenalty CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* hellResPenalty READ get_hellResPenalty CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* disableExpPenalty READ get_disableExpPenalty CONSTANT)

public:
    explicit Config_BalanceCharacter_Qt(Config::BalanceCharacter& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_mercDam(data.getPropertyInt(0))
        , m_mercHP(data.getPropertyInt(1))
        , m_extraSkillPerLevel(data.getPropertyInt(2))
        , m_extraStatPerLevel(data.getPropertyInt(3))
        , m_extraHpPerLevel(data.getPropertyInt(4))
        , m_extraManaPerLevel(data.getPropertyInt(5))
        , m_hpPotEfficacy(data.getPropertyInt(6))
        , m_mpPotEfficacy(data.getPropertyInt(7))
        , m_normalResPenalty(data.getPropertyInt(8))
        , m_nightmareResPenalty(data.getPropertyInt(9))
        , m_hellResPenalty(data.getPropertyInt(10))
        , m_disableExpPenalty(data.getPropertyBool(0))
    {
    }

    PropertyInt_Qt* get_mercDam() { return &m_mercDam; }

    PropertyInt_Qt* get_mercHP() { return &m_mercHP; }

    PropertyInt_Qt* get_extraSkillPerLevel() { return &m_extraSkillPerLevel; }

    PropertyInt_Qt* get_extraStatPerLevel() { return &m_extraStatPerLevel; }

    PropertyInt_Qt* get_extraHpPerLevel() { return &m_extraHpPerLevel; }

    PropertyInt_Qt* get_extraManaPerLevel() { return &m_extraManaPerLevel; }

    PropertyInt_Qt* get_hpPotEfficacy() { return &m_hpPotEfficacy; }

    PropertyInt_Qt* get_mpPotEfficacy() { return &m_mpPotEfficacy; }

    PropertyInt_Qt* get_normalResPenalty() { return &m_normalResPenalty; }

    PropertyInt_Qt* get_nightmareResPenalty() { return &m_nightmareResPenalty; }

    PropertyInt_Qt* get_hellResPenalty() { return &m_hellResPenalty; }

    PropertyBool_Qt* get_disableExpPenalty() { return &m_disableExpPenalty; }

    Q_INVOKABLE void assign(Config_BalanceCharacter_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceCharacter& m_data;

    PropertyInt_Qt m_mercDam;

    PropertyInt_Qt m_mercHP;

    PropertyInt_Qt m_extraSkillPerLevel;

    PropertyInt_Qt m_extraStatPerLevel;

    PropertyInt_Qt m_extraHpPerLevel;

    PropertyInt_Qt m_extraManaPerLevel;

    PropertyInt_Qt m_hpPotEfficacy;

    PropertyInt_Qt m_mpPotEfficacy;

    PropertyInt_Qt m_normalResPenalty;

    PropertyInt_Qt m_nightmareResPenalty;

    PropertyInt_Qt m_hellResPenalty;

    PropertyBool_Qt m_disableExpPenalty;
};

class Config_BalanceMaps_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* levelIncreaseHell READ get_levelIncreaseHell CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* levelIncreaseNightmare READ get_levelIncreaseNightmare CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* levelIncreaseOverBound READ get_levelIncreaseOverBound CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* mazeMode READ get_mazeMode CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* densityMin READ get_densityMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* densityMax READ get_densityMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* elitePacksMin READ get_elitePacksMin CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* elitePacksMax READ get_elitePacksMax CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* numMonExtra READ get_numMonExtra CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* monGroupIncreaseSize READ get_monGroupIncreaseSize CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* hellPacks READ get_hellPacks CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* maxPacks READ get_maxPacks CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* minAbsDensity READ get_minAbsDensity CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* minAbsPacks READ get_minAbsPacks CONSTANT)

public:
    explicit Config_BalanceMaps_Qt(Config::BalanceMaps& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_levelIncreaseHell(data.getPropertyInt(0))
        , m_levelIncreaseNightmare(data.getPropertyInt(1))
        , m_levelIncreaseOverBound(data.getPropertyBool(0))
        , m_mazeMode(data.getPropertyInt(2))
        , m_densityMin(data.getPropertyInt(3))
        , m_densityMax(data.getPropertyInt(4))
        , m_elitePacksMin(data.getPropertyInt(5))
        , m_elitePacksMax(data.getPropertyInt(6))
        , m_numMonExtra(data.getPropertyInt(7))
        , m_monGroupIncreaseSize(data.getPropertyInt(8))
        , m_hellPacks(data.getPropertyBool(1))
        , m_maxPacks(data.getPropertyBool(2))
        , m_minAbsDensity(data.getPropertyInt(9))
        , m_minAbsPacks(data.getPropertyInt(10))
    {
    }

    PropertyInt_Qt* get_levelIncreaseHell() { return &m_levelIncreaseHell; }

    PropertyInt_Qt* get_levelIncreaseNightmare() { return &m_levelIncreaseNightmare; }

    PropertyBool_Qt* get_levelIncreaseOverBound() { return &m_levelIncreaseOverBound; }

    PropertyInt_Qt* get_mazeMode() { return &m_mazeMode; }

    PropertyInt_Qt* get_densityMin() { return &m_densityMin; }

    PropertyInt_Qt* get_densityMax() { return &m_densityMax; }

    PropertyInt_Qt* get_elitePacksMin() { return &m_elitePacksMin; }

    PropertyInt_Qt* get_elitePacksMax() { return &m_elitePacksMax; }

    PropertyInt_Qt* get_numMonExtra() { return &m_numMonExtra; }

    PropertyInt_Qt* get_monGroupIncreaseSize() { return &m_monGroupIncreaseSize; }

    PropertyBool_Qt* get_hellPacks() { return &m_hellPacks; }

    PropertyBool_Qt* get_maxPacks() { return &m_maxPacks; }

    PropertyInt_Qt* get_minAbsDensity() { return &m_minAbsDensity; }

    PropertyInt_Qt* get_minAbsPacks() { return &m_minAbsPacks; }

    Q_INVOKABLE void assign(Config_BalanceMaps_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceMaps& m_data;

    PropertyInt_Qt m_levelIncreaseHell;

    PropertyInt_Qt m_levelIncreaseNightmare;

    PropertyBool_Qt m_levelIncreaseOverBound;

    PropertyInt_Qt m_mazeMode;

    PropertyInt_Qt m_densityMin;

    PropertyInt_Qt m_densityMax;

    PropertyInt_Qt m_elitePacksMin;

    PropertyInt_Qt m_elitePacksMax;

    PropertyInt_Qt m_numMonExtra;

    PropertyInt_Qt m_monGroupIncreaseSize;

    PropertyBool_Qt m_hellPacks;

    PropertyBool_Qt m_maxPacks;

    PropertyInt_Qt m_minAbsDensity;

    PropertyInt_Qt m_minAbsPacks;
};

class Config_BalanceGambling_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* charmGamble READ get_charmGamble CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* ratioElite READ get_ratioElite CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* ratioExc READ get_ratioExc CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* ratioRare READ get_ratioRare CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* ratioSet READ get_ratioSet CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* ratioUnique READ get_ratioUnique CONSTANT)

public:
    explicit Config_BalanceGambling_Qt(Config::BalanceGambling& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_charmGamble(data.getPropertyBool(0))
        , m_ratioElite(data.getPropertyInt(0))
        , m_ratioExc(data.getPropertyInt(1))
        , m_ratioRare(data.getPropertyInt(2))
        , m_ratioSet(data.getPropertyInt(3))
        , m_ratioUnique(data.getPropertyInt(4))
    {
    }

    PropertyBool_Qt* get_charmGamble() { return &m_charmGamble; }

    PropertyInt_Qt* get_ratioElite() { return &m_ratioElite; }

    PropertyInt_Qt* get_ratioExc() { return &m_ratioExc; }

    PropertyInt_Qt* get_ratioRare() { return &m_ratioRare; }

    PropertyInt_Qt* get_ratioSet() { return &m_ratioSet; }

    PropertyInt_Qt* get_ratioUnique() { return &m_ratioUnique; }

    Q_INVOKABLE void assign(Config_BalanceGambling_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::BalanceGambling& m_data;

    PropertyBool_Qt m_charmGamble;

    PropertyInt_Qt m_ratioElite;

    PropertyInt_Qt m_ratioExc;

    PropertyInt_Qt m_ratioRare;

    PropertyInt_Qt m_ratioSet;

    PropertyInt_Qt m_ratioUnique;
};

class Config_Droprate_Runes_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* countessSpecialRuneLevel READ get_countessSpecialRuneLevel CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* countessSpecialRuneMore READ get_countessSpecialRuneMore CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* wraithOnlyRunes READ get_wraithOnlyRunes CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* runeInGoodTC READ get_runeInGoodTC CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* zodFactor READ get_zodFactor CONSTANT)

public:
    explicit Config_Droprate_Runes_Qt(Config::Droprate::Runes& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_countessSpecialRuneLevel(data.getPropertyInt(0))
        , m_countessSpecialRuneMore(data.getPropertyBool(1))
        , m_wraithOnlyRunes(data.getPropertyBool(2))
        , m_runeInGoodTC(data.getPropertyInt(1))
        , m_zodFactor(data.getPropertyInt(2))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyInt_Qt* get_countessSpecialRuneLevel() { return &m_countessSpecialRuneLevel; }

    PropertyBool_Qt* get_countessSpecialRuneMore() { return &m_countessSpecialRuneMore; }

    PropertyBool_Qt* get_wraithOnlyRunes() { return &m_wraithOnlyRunes; }

    PropertyInt_Qt* get_runeInGoodTC() { return &m_runeInGoodTC; }

    PropertyInt_Qt* get_zodFactor() { return &m_zodFactor; }

    Q_INVOKABLE void assign(Config_Droprate_Runes_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::Droprate::Runes& m_data;

    PropertyBool_Qt m_enabled;

    PropertyInt_Qt m_countessSpecialRuneLevel;

    PropertyBool_Qt m_countessSpecialRuneMore;

    PropertyBool_Qt m_wraithOnlyRunes;

    PropertyInt_Qt m_runeInGoodTC;

    PropertyInt_Qt m_zodFactor;
};

class Config_Droprate_Items_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* forceQuestDrops READ get_forceQuestDrops CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* chanceForHighLevel READ get_chanceForHighLevel CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* noneliteFactorIncrease READ get_noneliteFactorIncrease CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* rareFactorIncrease READ get_rareFactorIncrease CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* setFactorIncrease READ get_setFactorIncrease CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* uniqueFactorIncrease READ get_uniqueFactorIncrease CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* inverseNodropPercent READ get_inverseNodropPercent CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* equipPercent READ get_equipPercent CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* championItemCount READ get_championItemCount CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* uniqueItemCount READ get_uniqueItemCount CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* superItemCount READ get_superItemCount CONSTANT)

public:
    explicit Config_Droprate_Items_Qt(Config::Droprate::Items& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_forceQuestDrops(data.getPropertyBool(1))
        , m_chanceForHighLevel(data.getPropertyInt(0))
        , m_noneliteFactorIncrease(data.getPropertyInt(1))
        , m_rareFactorIncrease(data.getPropertyInt(2))
        , m_setFactorIncrease(data.getPropertyInt(3))
        , m_uniqueFactorIncrease(data.getPropertyInt(4))
        , m_inverseNodropPercent(data.getPropertyInt(5))
        , m_equipPercent(data.getPropertyInt(6))
        , m_championItemCount(data.getPropertyInt(7))
        , m_uniqueItemCount(data.getPropertyInt(8))
        , m_superItemCount(data.getPropertyInt(9))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyBool_Qt* get_forceQuestDrops() { return &m_forceQuestDrops; }

    PropertyInt_Qt* get_chanceForHighLevel() { return &m_chanceForHighLevel; }

    PropertyInt_Qt* get_noneliteFactorIncrease() { return &m_noneliteFactorIncrease; }

    PropertyInt_Qt* get_rareFactorIncrease() { return &m_rareFactorIncrease; }

    PropertyInt_Qt* get_setFactorIncrease() { return &m_setFactorIncrease; }

    PropertyInt_Qt* get_uniqueFactorIncrease() { return &m_uniqueFactorIncrease; }

    PropertyInt_Qt* get_inverseNodropPercent() { return &m_inverseNodropPercent; }

    PropertyInt_Qt* get_equipPercent() { return &m_equipPercent; }

    PropertyInt_Qt* get_championItemCount() { return &m_championItemCount; }

    PropertyInt_Qt* get_uniqueItemCount() { return &m_uniqueItemCount; }

    PropertyInt_Qt* get_superItemCount() { return &m_superItemCount; }

    Q_INVOKABLE void assign(Config_Droprate_Items_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::Droprate::Items& m_data;

    PropertyBool_Qt m_enabled;

    PropertyBool_Qt m_forceQuestDrops;

    PropertyInt_Qt m_chanceForHighLevel;

    PropertyInt_Qt m_noneliteFactorIncrease;

    PropertyInt_Qt m_rareFactorIncrease;

    PropertyInt_Qt m_setFactorIncrease;

    PropertyInt_Qt m_uniqueFactorIncrease;

    PropertyInt_Qt m_inverseNodropPercent;

    PropertyInt_Qt m_equipPercent;

    PropertyInt_Qt m_championItemCount;

    PropertyInt_Qt m_uniqueItemCount;

    PropertyInt_Qt m_superItemCount;
};

class Config_Droprate_Misc_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* enabled READ get_enabled CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* goldPercent READ get_goldPercent CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* goodPercent READ get_goodPercent CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* junkPercent READ get_junkPercent CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* removeChampGold READ get_removeChampGold CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* removeElitePotions READ get_removeElitePotions CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* disableDropsHealthPot READ get_disableDropsHealthPot CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* disableDropsManaPot READ get_disableDropsManaPot CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* disableDropsRejuvPot READ get_disableDropsRejuvPot CONSTANT)

public:
    explicit Config_Droprate_Misc_Qt(Config::Droprate::Misc& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_enabled(data.getPropertyBool(0))
        , m_goldPercent(data.getPropertyInt(0))
        , m_goodPercent(data.getPropertyInt(1))
        , m_junkPercent(data.getPropertyInt(2))
        , m_removeChampGold(data.getPropertyBool(1))
        , m_removeElitePotions(data.getPropertyBool(2))
        , m_disableDropsHealthPot(data.getPropertyBool(3))
        , m_disableDropsManaPot(data.getPropertyBool(4))
        , m_disableDropsRejuvPot(data.getPropertyBool(5))
    {
    }

    PropertyBool_Qt* get_enabled() { return &m_enabled; }

    PropertyInt_Qt* get_goldPercent() { return &m_goldPercent; }

    PropertyInt_Qt* get_goodPercent() { return &m_goodPercent; }

    PropertyInt_Qt* get_junkPercent() { return &m_junkPercent; }

    PropertyBool_Qt* get_removeChampGold() { return &m_removeChampGold; }

    PropertyBool_Qt* get_removeElitePotions() { return &m_removeElitePotions; }

    PropertyBool_Qt* get_disableDropsHealthPot() { return &m_disableDropsHealthPot; }

    PropertyBool_Qt* get_disableDropsManaPot() { return &m_disableDropsManaPot; }

    PropertyBool_Qt* get_disableDropsRejuvPot() { return &m_disableDropsRejuvPot; }

    Q_INVOKABLE void assign(Config_Droprate_Misc_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::Droprate::Misc& m_data;

    PropertyBool_Qt m_enabled;

    PropertyInt_Qt m_goldPercent;

    PropertyInt_Qt m_goodPercent;

    PropertyInt_Qt m_junkPercent;

    PropertyBool_Qt m_removeChampGold;

    PropertyBool_Qt m_removeElitePotions;

    PropertyBool_Qt m_disableDropsHealthPot;

    PropertyBool_Qt m_disableDropsManaPot;

    PropertyBool_Qt m_disableDropsRejuvPot;
};

class Config_Droprate_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(Config_Droprate_Runes_Qt* runes READ get_runes CONSTANT)
    Q_PROPERTY(Config_Droprate_Items_Qt* items READ get_items CONSTANT)
    Q_PROPERTY(Config_Droprate_Misc_Qt* misc READ get_misc CONSTANT)

public:
    explicit Config_Droprate_Qt(Config::Droprate& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_runes(data.m_runes)
        , m_items(data.m_items)
        , m_misc(data.m_misc)
    {
    }

    Config_Droprate_Runes_Qt* get_runes() { return &m_runes; }

    Config_Droprate_Items_Qt* get_items() { return &m_items; }

    Config_Droprate_Misc_Qt* get_misc() { return &m_misc; }

    Q_INVOKABLE void assign(Config_Droprate_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::Droprate& m_data;

    Config_Droprate_Runes_Qt m_runes;

    Config_Droprate_Items_Qt m_items;

    Config_Droprate_Misc_Qt m_misc;
};

class Config_OtherHoradricCube_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* cheatCharms READ get_cheatCharms CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* craftHighIlvl READ get_craftHighIlvl CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* craftNoRunes READ get_craftNoRunes CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* craftNoStrict READ get_craftNoStrict CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* noGemUpgrade READ get_noGemUpgrade CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* quickPortals READ get_quickPortals CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* quickQuests READ get_quickQuests CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* socketing READ get_socketing CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* upgrading READ get_upgrading CONSTANT)

public:
    explicit Config_OtherHoradricCube_Qt(Config::OtherHoradricCube& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_cheatCharms(data.getPropertyBool(0))
        , m_craftHighIlvl(data.getPropertyBool(1))
        , m_craftNoRunes(data.getPropertyBool(2))
        , m_craftNoStrict(data.getPropertyBool(3))
        , m_noGemUpgrade(data.getPropertyBool(4))
        , m_quickPortals(data.getPropertyBool(5))
        , m_quickQuests(data.getPropertyBool(6))
        , m_socketing(data.getPropertyBool(7))
        , m_upgrading(data.getPropertyBool(8))
    {
    }

    PropertyBool_Qt* get_cheatCharms() { return &m_cheatCharms; }

    PropertyBool_Qt* get_craftHighIlvl() { return &m_craftHighIlvl; }

    PropertyBool_Qt* get_craftNoRunes() { return &m_craftNoRunes; }

    PropertyBool_Qt* get_craftNoStrict() { return &m_craftNoStrict; }

    PropertyBool_Qt* get_noGemUpgrade() { return &m_noGemUpgrade; }

    PropertyBool_Qt* get_quickPortals() { return &m_quickPortals; }

    PropertyBool_Qt* get_quickQuests() { return &m_quickQuests; }

    PropertyBool_Qt* get_socketing() { return &m_socketing; }

    PropertyBool_Qt* get_upgrading() { return &m_upgrading; }

    Q_INVOKABLE void assign(Config_OtherHoradricCube_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::OtherHoradricCube& m_data;

    PropertyBool_Qt m_cheatCharms;

    PropertyBool_Qt m_craftHighIlvl;

    PropertyBool_Qt m_craftNoRunes;

    PropertyBool_Qt m_craftNoStrict;

    PropertyBool_Qt m_noGemUpgrade;

    PropertyBool_Qt m_quickPortals;

    PropertyBool_Qt m_quickQuests;

    PropertyBool_Qt m_socketing;

    PropertyBool_Qt m_upgrading;
};

class Config_OtherQualityOfLife_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyBool_Qt* addCube READ get_addCube CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* addTeleport READ get_addTeleport CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* idTome READ get_idTome CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* tpTome READ get_tpTome CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* manaPots READ get_manaPots CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* showItemLevel READ get_showItemLevel CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* uniqueCharmLimit READ get_uniqueCharmLimit CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* tomeSize READ get_tomeSize CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* quiverSize READ get_quiverSize CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* keySize READ get_keySize CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* reduceCost READ get_reduceCost CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* compactPots READ get_compactPots CONSTANT)
    Q_PROPERTY(PropertyBool_Qt* compactScrolls READ get_compactScrolls CONSTANT)

public:
    explicit Config_OtherQualityOfLife_Qt(Config::OtherQualityOfLife& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_addCube(data.getPropertyBool(0))
        , m_addTeleport(data.getPropertyBool(1))
        , m_idTome(data.getPropertyBool(2))
        , m_tpTome(data.getPropertyBool(3))
        , m_manaPots(data.getPropertyBool(4))
        , m_showItemLevel(data.getPropertyBool(5))
        , m_uniqueCharmLimit(data.getPropertyBool(6))
        , m_tomeSize(data.getPropertyInt(0))
        , m_quiverSize(data.getPropertyInt(1))
        , m_keySize(data.getPropertyInt(2))
        , m_reduceCost(data.getPropertyInt(3))
        , m_compactPots(data.getPropertyBool(7))
        , m_compactScrolls(data.getPropertyBool(8))
    {
    }

    PropertyBool_Qt* get_addCube() { return &m_addCube; }

    PropertyBool_Qt* get_addTeleport() { return &m_addTeleport; }

    PropertyBool_Qt* get_idTome() { return &m_idTome; }

    PropertyBool_Qt* get_tpTome() { return &m_tpTome; }

    PropertyBool_Qt* get_manaPots() { return &m_manaPots; }

    PropertyBool_Qt* get_showItemLevel() { return &m_showItemLevel; }

    PropertyBool_Qt* get_uniqueCharmLimit() { return &m_uniqueCharmLimit; }

    PropertyInt_Qt* get_tomeSize() { return &m_tomeSize; }

    PropertyInt_Qt* get_quiverSize() { return &m_quiverSize; }

    PropertyInt_Qt* get_keySize() { return &m_keySize; }

    PropertyInt_Qt* get_reduceCost() { return &m_reduceCost; }

    PropertyBool_Qt* get_compactPots() { return &m_compactPots; }

    PropertyBool_Qt* get_compactScrolls() { return &m_compactScrolls; }

    Q_INVOKABLE void assign(Config_OtherQualityOfLife_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::OtherQualityOfLife& m_data;

    PropertyBool_Qt m_addCube;

    PropertyBool_Qt m_addTeleport;

    PropertyBool_Qt m_idTome;

    PropertyBool_Qt m_tpTome;

    PropertyBool_Qt m_manaPots;

    PropertyBool_Qt m_showItemLevel;

    PropertyBool_Qt m_uniqueCharmLimit;

    PropertyInt_Qt m_tomeSize;

    PropertyInt_Qt m_quiverSize;

    PropertyInt_Qt m_keySize;

    PropertyInt_Qt m_reduceCost;

    PropertyBool_Qt m_compactPots;

    PropertyBool_Qt m_compactScrolls;
};

class Config_OtherExpandedInventory_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(PropertyInt_Qt* inventoryHeight READ get_inventoryHeight CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* inventoryWidth READ get_inventoryWidth CONSTANT)

public:
    explicit Config_OtherExpandedInventory_Qt(Config::OtherExpandedInventory& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_inventoryHeight(data.getPropertyInt(0))
        , m_inventoryWidth(data.getPropertyInt(1))
    {
    }

    PropertyInt_Qt* get_inventoryHeight() { return &m_inventoryHeight; }

    PropertyInt_Qt* get_inventoryWidth() { return &m_inventoryWidth; }

    Q_INVOKABLE void assign(Config_OtherExpandedInventory_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config::OtherExpandedInventory& m_data;

    PropertyInt_Qt m_inventoryHeight;

    PropertyInt_Qt m_inventoryWidth;
};

class Config_Qt : public CommonStruct_Qt {
    Q_OBJECT
    Q_PROPERTY(Config_RandoItems_Qt* itemRandomizer READ get_itemRandomizer CONSTANT)
    Q_PROPERTY(Config_RandoMonsters_Qt* monsterRandomizer READ get_monsterRandomizer CONSTANT)
    Q_PROPERTY(Config_RandoSkills_Qt* skillRandomizer READ get_skillRandomizer CONSTANT)
    Q_PROPERTY(Config_BalanceItems_Qt* balanceItems READ get_balanceItems CONSTANT)
    Q_PROPERTY(Config_BalanceAttributes_Qt* balanceAttributes READ get_balanceAttributes CONSTANT)
    Q_PROPERTY(Config_BalanceMonsters_Qt* balanceMonsters READ get_balanceMonsters CONSTANT)
    Q_PROPERTY(Config_BalanceCharacter_Qt* balanceCharacter READ get_balanceCharacter CONSTANT)
    Q_PROPERTY(Config_BalanceSkills_Qt* balanceSkills READ get_balanceSkills CONSTANT)
    Q_PROPERTY(Config_BalanceMaps_Qt* balanceMaps READ get_balanceMaps CONSTANT)
    Q_PROPERTY(Config_BalanceGambling_Qt* balanceGambling READ get_balanceGambling CONSTANT)
    Q_PROPERTY(Config_Droprate_Qt* droprate READ get_droprate CONSTANT)
    Q_PROPERTY(Config_OtherHoradricCube_Qt* otherHoradricCube READ get_otherHoradricCube CONSTANT)
    Q_PROPERTY(Config_OtherQualityOfLife_Qt* otherQualityOfLife READ get_otherQualityOfLife CONSTANT)
    Q_PROPERTY(Config_OtherExpandedInventory_Qt* otherExpandedInventory READ get_otherExpandedInventory CONSTANT)
    Q_PROPERTY(PropertyInt_Qt* globalSeed READ get_globalSeed CONSTANT)

public:
    explicit Config_Qt(Config& data)
        : CommonStruct_Qt(data)
        , m_data(data)
        , m_itemRandomizer(data.m_itemRandomizer)
        , m_monsterRandomizer(data.m_monsterRandomizer)
        , m_skillRandomizer(data.m_skillRandomizer)
        , m_balanceItems(data.m_balanceItems)
        , m_balanceAttributes(data.m_balanceAttributes)
        , m_balanceMonsters(data.m_balanceMonsters)
        , m_balanceCharacter(data.m_balanceCharacter)
        , m_balanceSkills(data.m_balanceSkills)
        , m_balanceMaps(data.m_balanceMaps)
        , m_balanceGambling(data.m_balanceGambling)
        , m_droprate(data.m_droprate)
        , m_otherHoradricCube(data.m_otherHoradricCube)
        , m_otherQualityOfLife(data.m_otherQualityOfLife)
        , m_otherExpandedInventory(data.m_otherExpandedInventory)
        , m_globalSeed(data.getPropertyInt(0))
    {
    }

    Config_RandoItems_Qt* get_itemRandomizer() { return &m_itemRandomizer; }

    Config_RandoMonsters_Qt* get_monsterRandomizer() { return &m_monsterRandomizer; }

    Config_RandoSkills_Qt* get_skillRandomizer() { return &m_skillRandomizer; }

    Config_BalanceItems_Qt* get_balanceItems() { return &m_balanceItems; }

    Config_BalanceAttributes_Qt* get_balanceAttributes() { return &m_balanceAttributes; }

    Config_BalanceMonsters_Qt* get_balanceMonsters() { return &m_balanceMonsters; }

    Config_BalanceCharacter_Qt* get_balanceCharacter() { return &m_balanceCharacter; }

    Config_BalanceSkills_Qt* get_balanceSkills() { return &m_balanceSkills; }

    Config_BalanceMaps_Qt* get_balanceMaps() { return &m_balanceMaps; }

    Config_BalanceGambling_Qt* get_balanceGambling() { return &m_balanceGambling; }

    Config_Droprate_Qt* get_droprate() { return &m_droprate; }

    Config_OtherHoradricCube_Qt* get_otherHoradricCube() { return &m_otherHoradricCube; }

    Config_OtherQualityOfLife_Qt* get_otherQualityOfLife() { return &m_otherQualityOfLife; }

    Config_OtherExpandedInventory_Qt* get_otherExpandedInventory() { return &m_otherExpandedInventory; }

    PropertyInt_Qt* get_globalSeed() { return &m_globalSeed; }

    Q_INVOKABLE void assign(Config_Qt* another) { m_data.assign(another->m_data, true); }

private:
    Config& m_data;

    Config_RandoItems_Qt m_itemRandomizer;

    Config_RandoMonsters_Qt m_monsterRandomizer;

    Config_RandoSkills_Qt m_skillRandomizer;

    Config_BalanceItems_Qt m_balanceItems;

    Config_BalanceAttributes_Qt m_balanceAttributes;

    Config_BalanceMonsters_Qt m_balanceMonsters;

    Config_BalanceCharacter_Qt m_balanceCharacter;

    Config_BalanceSkills_Qt m_balanceSkills;

    Config_BalanceMaps_Qt m_balanceMaps;

    Config_BalanceGambling_Qt m_balanceGambling;

    Config_Droprate_Qt m_droprate;

    Config_OtherHoradricCube_Qt m_otherHoradricCube;

    Config_OtherQualityOfLife_Qt m_otherQualityOfLife;

    Config_OtherExpandedInventory_Qt m_otherExpandedInventory;

    PropertyInt_Qt m_globalSeed;
};

}
