#pragma once
// Do not edit, this file was generated from Config.yaml using update.py

#include "StructBaseCpp.hpp"

namespace D2ModGen {

[[maybe_unused]] static inline bool s_presetNamesSetter_unused = CommonStruct::setPresetNames({ "crazy", "strong", "pain", "weak" });

struct Config : public CommonStruct {
    struct RandoItems : public CommonStruct {
        bool m_enabled{ false };

        int64_t m_seed{ 0 };

        Percent m_forceCasterType{ 0 };

        Percent m_luckyChance{ 0 };

        Percent m_trashChance{ 0 };

        Percent m_itemFit{ 100 };

        int64_t m_levelMinus{ 0 };

        int64_t m_levelPlus{ 0 };

        int64_t m_repeatSets{ 1 };

        int64_t m_repeatUniques{ 1 };

        bool m_affixRandom{ false };

        bool m_gemsRandom{ false };

        bool m_craftedRandom{ false };

        bool m_removeKnock{ false };

        bool m_replaceCharges{ false };

        bool m_replaceSkills{ false };

        bool m_updateExisting{ false };

        int64_t m_setBonusMode{ 0 };

        bool m_sameRarityForSetUniqueItems{ false };

        RandoItems()
        {
            addScalar("enabled", m_enabled).setZero(false).setRecc(true);
            addScalar("seed", m_seed).setRange(0, 4294967295).setZero(0).skipPresets();
            addScalar("forceCasterType", m_forceCasterType).setRange(0, 100).setZero(0).setRecc(25);
            addScalar("luckyChance", m_luckyChance).setRange(0, 100).setZero(0).setRecc(10);
            addScalar("trashChance", m_trashChance).setRange(0, 100).setZero(0).setRecc(5);
            addScalar("itemFit", m_itemFit).setRange(0, 100).setZero(100).setRecc(90).addPreset(0, 50).addPreset(1, 75);
            addScalar("levelMinus", m_levelMinus).setRange(0, 100).setZero(0).setRecc(10).addPreset(0, 0).addPreset(1, 5);
            addScalar("levelPlus", m_levelPlus).setRange(0, 100).setZero(0).setRecc(5).addPreset(0, 100).addPreset(1, 20);
            addScalar("repeatSets", m_repeatSets).setRange(1, 5).setZero(1).setRecc(5);
            addScalar("repeatUniques", m_repeatUniques).setRange(1, 5).setZero(1).setRecc(5);
            addScalar("affixRandom", m_affixRandom).setZero(false).setRecc(true).addPreset(2, false);
            addScalar("gemsRandom", m_gemsRandom).setZero(false);
            addScalar("craftedRandom", m_craftedRandom).setZero(false);
            addScalar("removeKnock", m_removeKnock).setZero(false).setRecc(true);
            addScalar("replaceCharges", m_replaceCharges).setZero(false).setRecc(true);
            addScalar("replaceSkills", m_replaceSkills).setZero(false);
            addScalar("updateExisting", m_updateExisting).setZero(false).setRecc(true);
            addScalar("setBonusMode", m_setBonusMode).setRange(0, 2).setZero(0).setRecc(1);
            addScalar("sameRarityForSetUniqueItems", m_sameRarityForSetUniqueItems).setZero(false).setRecc(true);
        }
    };
    struct RandoMonsters : public CommonStruct {
        bool m_enabled{ false };

        int64_t m_seed{ 0 };

        Percent m_spawnKeepOriginal{ 100 };

        Percent m_superuniqueRando{ 0 };

        Percent m_guestsMin{ 0 };

        Percent m_guestsMax{ 0 };

        Percent m_chimeraAIMin{ 0 };

        Percent m_chimeraAIMax{ 0 };

        Percent m_rollResistancesMin{ 0 };

        Percent m_rollResistancesMax{ 0 };

        Percent m_rollStatMin{ 0 };

        Percent m_rollStatMax{ 0 };

        int64_t m_minNormalZoneId{ 0 };

        RandoMonsters()
        {
            addScalar("enabled", m_enabled).setZero(false).setRecc(true);
            addScalar("seed", m_seed).setRange(0, 4294967295).setZero(0).skipPresets();
            addScalar("spawnKeepOriginal", m_spawnKeepOriginal).setRange(0, 100).setZero(100).setRecc(100).addPreset(0, 50).addPreset(2, 50);
            addScalar("superuniqueRando", m_superuniqueRando).setRange(0, 100).setZero(0).setRecc(50).addPreset(0, 100).addPreset(2, 100);
            addScalar("guestsMin", m_guestsMin).setRange(0, 1000).setZero(0).setRecc(25).addPreset(0, 0).addPreset(2, 200);
            addScalar("guestsMax", m_guestsMax).setRange(0, 1000).setZero(0).setRecc(50).addPreset(0, 300).addPreset(2, 200);
            addScalar("chimeraAIMin", m_chimeraAIMin).setRange(0, 100).setZero(0).setRecc(0);
            addScalar("chimeraAIMax", m_chimeraAIMax).setRange(0, 100).setZero(0).setRecc(0);
            addScalar("rollResistancesMin", m_rollResistancesMin).setRange(0, 100).setZero(0).setRecc(0).addPreset(2, 100);
            addScalar("rollResistancesMax", m_rollResistancesMax).setRange(0, 100).setZero(0).setRecc(30).addPreset(2, 100);
            addScalar("rollStatMin", m_rollStatMin).setRange(0, 100).setZero(0).setRecc(0).addPreset(2, 100);
            addScalar("rollStatMax", m_rollStatMax).setRange(0, 100).setZero(0).setRecc(50).addPreset(2, 100);
            addScalar("minNormalZoneId", m_minNormalZoneId).setRange(0, 133).setZero(0).setRecc(12).addPreset(2, 0);
        }
    };
    struct RandoSkills : public CommonStruct {
        bool m_enabled{ false };

        int64_t m_seed{ 0 };

        Percent m_chanceElemChange{ 0 };

        int64_t m_maximumElements{ 5 };

        int64_t m_randoMode{ 0 };

        int64_t m_specificClass{ 0 };

        int64_t m_keepOriginal{ 40 };

        int64_t m_generate{ 0 };

        bool m_downscaleSkill{ false };

        bool m_upscaleSkill{ false };

        int64_t m_weightAma{ 100 };

        int64_t m_weightSor{ 100 };

        int64_t m_weightNec{ 100 };

        int64_t m_weightPal{ 100 };

        int64_t m_weightBar{ 100 };

        int64_t m_weightDru{ 100 };

        int64_t m_weightAss{ 100 };

        int64_t m_weightWar{ 100 };

        RandoSkills()
        {
            addScalar("enabled", m_enabled).setZero(false).setRecc(true).addPreset(3, false);
            addScalar("seed", m_seed).setRange(0, 4294967295).setZero(0).skipPresets();
            addScalar("chanceElemChange", m_chanceElemChange).setRange(0, 100).setZero(0).setRecc(75);
            addScalar("maximumElements", m_maximumElements).setRange(2, 5).setZero(5).setRecc(3);
            addScalar("randoMode", m_randoMode).setRange(0, 3).setZero(0).setRecc(3);
            addScalar("specificClass", m_specificClass).setRange(0, 7).setZero(0).setRecc(0);
            addScalar("keepOriginal", m_keepOriginal).setRange(0, 40).setZero(40).setRecc(10);
            addScalar("generate", m_generate).setRange(0, 54).setZero(0).setRecc(20);
            addScalar("downscaleSkill", m_downscaleSkill).setZero(false).setRecc(true);
            addScalar("upscaleSkill", m_upscaleSkill).setZero(false).setRecc(true);
            addScalar("weightAma", m_weightAma).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightSor", m_weightSor).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightNec", m_weightNec).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightPal", m_weightPal).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightBar", m_weightBar).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightDru", m_weightDru).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightAss", m_weightAss).setRange(0, 100).setZero(100).setRecc(100);
            addScalar("weightWar", m_weightWar).setRange(0, 100).setZero(100).setRecc(100);
        }
    };
    struct BalanceItems : public CommonStruct {
        struct CommonSettings : public CommonStruct {
            bool m_doOverride{ false };

            int64_t m_rollMode{ 0 };

            Percent m_itemLevel{ 100 };

            Percent m_reqLevel{ 100 };

            Percent m_randoKeepOriginalPercent{ 100 };

            Percent m_randoGenerateMin{ 0 };

            Percent m_randoGenerateMax{ 0 };

            Percent m_powerScaleLevel1{ 100 };

            Percent m_powerScaleLevel50{ 100 };

            CommonSettings()
            {
                addScalar("doOverride", m_doOverride).setZero(false).setRecc(false);
                addScalar("rollMode", m_rollMode).setRange(0, 3).setZero(0).setRecc(0).addPreset(0, 3).addPreset(1, 3);
                addScalar("itemLevel", m_itemLevel).setRange(5, 150).setZero(100).setRecc(100);
                addScalar("reqLevel", m_reqLevel).setRange(5, 150).setZero(100).setRecc(100);
                addScalar("randoKeepOriginalPercent", m_randoKeepOriginalPercent).setRange(0, 100).setZero(100).setRecc(50).addPreset(0, 25).addPreset(2, 0);
                addScalar("randoGenerateMin", m_randoGenerateMin).setRange(0, 1000).setZero(0).setRecc(50).setLogScale().addPreset(0, 1000).addPreset(1, 60).addPreset(3, 40);
                addScalar("randoGenerateMax", m_randoGenerateMax).setRange(0, 1000).setZero(0).setRecc(100).setLogScale().addPreset(0, 1000).addPreset(1, 200).addPreset(3, 120);
                addScalar("powerScaleLevel1", m_powerScaleLevel1).setRange(50, 500).setZero(100).setLogScale();
                addScalar("powerScaleLevel50", m_powerScaleLevel50).setRange(50, 500).setZero(100).setLogScale();
            }
        };
        struct Equipment : public CommonStruct {
            int64_t m_rollMode{ 0 };

            Percent m_itemLevel{ 100 };

            Percent m_reqLevel{ 100 };

            Percent m_damageScaleLevel1{ 100 };

            Percent m_damageScaleLevel50{ 100 };

            Percent m_armorScaleLevel1{ 100 };

            Percent m_armorScaleLevel50{ 100 };

            Percent m_reqDex{ 100 };

            Percent m_reqStr{ 100 };

            Equipment()
            {
                addScalar("rollMode", m_rollMode).setRange(0, 3).setZero(0).setRecc(0).addPreset(0, 3).addPreset(1, 3);
                addScalar("itemLevel", m_itemLevel).setRange(5, 150).setZero(100).setRecc(100);
                addScalar("reqLevel", m_reqLevel).setRange(5, 150).setZero(100).setRecc(100);
                addScalar("damageScaleLevel1", m_damageScaleLevel1).setRange(50, 500).setZero(100).setLogScale();
                addScalar("damageScaleLevel50", m_damageScaleLevel50).setRange(50, 500).setZero(100).setLogScale();
                addScalar("armorScaleLevel1", m_armorScaleLevel1).setRange(50, 500).setZero(100).setLogScale();
                addScalar("armorScaleLevel50", m_armorScaleLevel50).setRange(50, 500).setZero(100).setLogScale();
                addScalar("reqDex", m_reqDex).setRange(5, 150).setZero(100).setRecc(100);
                addScalar("reqStr", m_reqStr).setRange(5, 150).setZero(100).setRecc(100);
            }
        };
        CommonSettings m_defaults{};

        CommonSettings m_uniques{};

        CommonSettings m_setitems{};

        CommonSettings m_sets{};

        CommonSettings m_affixes{};

        CommonSettings m_crafted{};

        CommonSettings m_runewords{};

        CommonSettings m_gems{};

        Equipment m_equipment{};

        BalanceItems()
        {
            addStruct("defaults", m_defaults);
            addStruct("uniques", m_uniques);
            addStruct("setitems", m_setitems);
            addStruct("sets", m_sets);
            addStruct("affixes", m_affixes);
            addStruct("crafted", m_crafted);
            addStruct("runewords", m_runewords);
            addStruct("gems", m_gems);
            addStruct("equipment", m_equipment);
        }
    };
    struct BalanceAttributes : public CommonStruct {
        Percent m_frequencyAuras{ 100 };

        Percent m_frequencyProcs{ 100 };

        Percent m_frequencyCharAttributes{ 100 };

        Percent m_frequencyResistances{ 100 };

        Percent m_frequencySkills{ 100 };

        Percent m_frequencyDamageEle{ 100 };

        Percent m_frequencyDamagePhy{ 100 };

        Percent m_frequencyRestoration{ 100 };

        Percent m_powerAuras{ 100 };

        Percent m_powerProcs{ 100 };

        Percent m_powerCharAttributes{ 100 };

        Percent m_powerResistances{ 100 };

        Percent m_powerSkills{ 100 };

        Percent m_powerDamageEle{ 100 };

        Percent m_powerDamagePhy{ 100 };

        Percent m_powerRestoration{ 100 };

        BalanceAttributes()
        {
            addScalar("frequencyAuras", m_frequencyAuras).setRange(5, 1000).setZero(100).setLogScale().addPreset(0, 1000);
            addScalar("frequencyProcs", m_frequencyProcs).setRange(5, 1000).setZero(100).setLogScale().addPreset(0, 1000);
            addScalar("frequencyCharAttributes", m_frequencyCharAttributes).setRange(5, 1000).setZero(100).setLogScale().addPreset(2, 50);
            addScalar("frequencyResistances", m_frequencyResistances).setRange(5, 1000).setZero(100).setLogScale().addPreset(2, 50);
            addScalar("frequencySkills", m_frequencySkills).setRange(5, 1000).setZero(100).setLogScale().addPreset(0, 1000);
            addScalar("frequencyDamageEle", m_frequencyDamageEle).setRange(5, 1000).setZero(100).setLogScale();
            addScalar("frequencyDamagePhy", m_frequencyDamagePhy).setRange(5, 1000).setZero(100).setLogScale();
            addScalar("frequencyRestoration", m_frequencyRestoration).setRange(5, 1000).setZero(100).setLogScale().addPreset(2, 50);
            addScalar("powerAuras", m_powerAuras).setRange(100, 100).setZero(100).setConstant();
            addScalar("powerProcs", m_powerProcs).setRange(100, 100).setZero(100).setConstant();
            addScalar("powerCharAttributes", m_powerCharAttributes).setRange(20, 500).setZero(100).setLogScale();
            addScalar("powerResistances", m_powerResistances).setRange(20, 500).setZero(100).setLogScale();
            addScalar("powerSkills", m_powerSkills).setRange(20, 500).setZero(100).setLogScale();
            addScalar("powerDamageEle", m_powerDamageEle).setRange(20, 500).setZero(100).setLogScale().addPreset(0, 500);
            addScalar("powerDamagePhy", m_powerDamagePhy).setRange(20, 500).setZero(100).setLogScale().addPreset(0, 500);
            addScalar("powerRestoration", m_powerRestoration).setRange(20, 500).setZero(100).setLogScale();
        }
    };
    struct BalanceMonsters : public CommonStruct {
        Percent m_monsterAttack{ 100 };

        Percent m_monsterDamage{ 100 };

        Percent m_monsterDefense{ 100 };

        Percent m_monsterHealth{ 100 };

        Percent m_monsterExperience{ 100 };

        int64_t m_resChangeMode{ 0 };

        Percent m_resMin1{ -100 };

        Percent m_resMax1{ 175 };

        Percent m_resMin2{ -100 };

        Percent m_resMax2{ 175 };

        Percent m_resMin3{ -100 };

        Percent m_resMax3{ 175 };

        bool m_hellResistances{ false };

        BalanceMonsters()
        {
            addScalar("monsterAttack", m_monsterAttack).setRange(10, 1000).setZero(100).setLogScale();
            addScalar("monsterDamage", m_monsterDamage).setRange(10, 1000).setZero(100).setLogScale().addPreset(2, 150);
            addScalar("monsterDefense", m_monsterDefense).setRange(10, 1000).setZero(100).setLogScale();
            addScalar("monsterHealth", m_monsterHealth).setRange(10, 1000).setZero(100).setLogScale();
            addScalar("monsterExperience", m_monsterExperience).setRange(10, 1000).setZero(100).setLogScale().addPreset(2, 75);
            addScalar("resChangeMode", m_resChangeMode).setRange(0, 3).setZero(0);
            addScalar("resMin1", m_resMin1).setRange(-100, 175).setZero(-100);
            addScalar("resMax1", m_resMax1).setRange(-100, 175).setZero(175);
            addScalar("resMin2", m_resMin2).setRange(-100, 175).setZero(-100);
            addScalar("resMax2", m_resMax2).setRange(-100, 175).setZero(175);
            addScalar("resMin3", m_resMin3).setRange(-100, 175).setZero(-100);
            addScalar("resMax3", m_resMax3).setRange(-100, 175).setZero(175);
            addScalar("hellResistances", m_hellResistances).setZero(false).setRecc(false).addPreset(2, true);
        }
    };
    struct BalanceSkills : public CommonStruct {
        int64_t m_lvlreqRow1{ 0 };

        int64_t m_lvlreqRow2{ 6 };

        int64_t m_lvlreqRow3{ 12 };

        int64_t m_lvlreqRow4{ 18 };

        int64_t m_lvlreqRow5{ 24 };

        int64_t m_lvlreqRow6{ 30 };

        int64_t m_globalHitShift{ 2 };

        int64_t m_skillPointLimit{ 20 };

        bool m_weakenTownSkills{ false };

        bool m_weakenTownSkillsExt{ false };

        bool m_leftCast{ false };

        BalanceSkills()
        {
            addScalar("lvlreqRow1", m_lvlreqRow1).setRange(0, 50).setZero(0).setRecc(0);
            addScalar("lvlreqRow2", m_lvlreqRow2).setRange(0, 50).setZero(6).setRecc(6);
            addScalar("lvlreqRow3", m_lvlreqRow3).setRange(0, 50).setZero(12).setRecc(12);
            addScalar("lvlreqRow4", m_lvlreqRow4).setRange(0, 50).setZero(18).setRecc(18);
            addScalar("lvlreqRow5", m_lvlreqRow5).setRange(0, 50).setZero(24).setRecc(24);
            addScalar("lvlreqRow6", m_lvlreqRow6).setRange(0, 50).setZero(30).setRecc(30);
            addScalar("globalHitShift", m_globalHitShift).setRange(0, 5).setZero(2).setRecc(2);
            addScalar("skillPointLimit", m_skillPointLimit).setRange(1, 60).setZero(20);
            addScalar("weakenTownSkills", m_weakenTownSkills).setZero(false).setRecc(true);
            addScalar("weakenTownSkillsExt", m_weakenTownSkillsExt).setZero(false).setRecc(false);
            addScalar("leftCast", m_leftCast).setZero(false).setRecc(false);
        }
    };
    struct BalanceCharacter : public CommonStruct {
        Percent m_mercDam{ 100 };

        Percent m_mercHP{ 100 };

        int64_t m_extraSkillPerLevel{ 0 };

        int64_t m_extraStatPerLevel{ 0 };

        int64_t m_extraHpPerLevel{ 0 };

        int64_t m_extraManaPerLevel{ 0 };

        Percent m_hpPotEfficacy{ 100 };

        Percent m_mpPotEfficacy{ 100 };

        int64_t m_normalResPenalty{ 0 };

        int64_t m_nightmareResPenalty{ 40 };

        int64_t m_hellResPenalty{ 100 };

        bool m_disableExpPenalty{ false };

        BalanceCharacter()
        {
            addScalar("mercDam", m_mercDam).setRange(20, 1000).setZero(100).setLogScale();
            addScalar("mercHP", m_mercHP).setRange(20, 1000).setZero(100).setRecc(300).setLogScale().addPreset(2, 20);
            addScalar("extraSkillPerLevel", m_extraSkillPerLevel).setRange(-1, 20).setZero(0).addPreset(2, true);
            addScalar("extraStatPerLevel", m_extraStatPerLevel).setRange(-5, 50).setZero(0).addPreset(2, -2);
            addScalar("extraHpPerLevel", m_extraHpPerLevel).setRange(-3, 30).setZero(0).addPreset(2, -1);
            addScalar("extraManaPerLevel", m_extraManaPerLevel).setRange(-3, 30).setZero(0).addPreset(2, -1);
            addScalar("hpPotEfficacy", m_hpPotEfficacy).setRange(5, 1000).setZero(100).setLogScale().addPreset(2, 50);
            addScalar("mpPotEfficacy", m_mpPotEfficacy).setRange(5, 1000).setZero(100).setLogScale().addPreset(2, 50);
            addScalar("normalResPenalty", m_normalResPenalty).setRange(0, 250).setZero(0).setRecc(10).addPreset(2, 30);
            addScalar("nightmareResPenalty", m_nightmareResPenalty).setRange(0, 250).setZero(40).setRecc(50).addPreset(2, 100);
            addScalar("hellResPenalty", m_hellResPenalty).setRange(0, 250).setZero(100).setRecc(120).addPreset(2, 250);
            addScalar("disableExpPenalty", m_disableExpPenalty).setZero(false).setRecc(true);
        }
    };
    struct BalanceMaps : public CommonStruct {
        int64_t m_levelIncreaseHell{ 0 };

        int64_t m_levelIncreaseNightmare{ 0 };

        bool m_levelIncreaseOverBound{ false };

        int64_t m_mazeMode{ 0 };

        Percent m_densityMin{ 100 };

        Percent m_densityMax{ 100 };

        Percent m_elitePacksMin{ 100 };

        Percent m_elitePacksMax{ 100 };

        int64_t m_numMonExtra{ 0 };

        int64_t m_monGroupIncreaseSize{ 0 };

        bool m_hellPacks{ false };

        bool m_maxPacks{ false };

        int64_t m_minAbsDensity{ 0 };

        int64_t m_minAbsPacks{ 0 };

        BalanceMaps()
        {
            addScalar("levelIncreaseHell", m_levelIncreaseHell).setRange(0, 30).setZero(0).setRecc(10);
            addScalar("levelIncreaseNightmare", m_levelIncreaseNightmare).setRange(0, 20).setZero(0).setRecc(5);
            addScalar("levelIncreaseOverBound", m_levelIncreaseOverBound).setZero(false);
            addScalar("mazeMode", m_mazeMode).setRange(0, 4).setZero(0).setRecc(0);
            addScalar("densityMin", m_densityMin).setRange(20, 1000).setZero(100).setRecc(100).setLogScale();
            addScalar("densityMax", m_densityMax).setRange(20, 1000).setZero(100).setRecc(150).setLogScale();
            addScalar("elitePacksMin", m_elitePacksMin).setRange(20, 1000).setZero(100).setRecc(100).setLogScale();
            addScalar("elitePacksMax", m_elitePacksMax).setRange(20, 1000).setZero(100).setRecc(150).setLogScale();
            addScalar("numMonExtra", m_numMonExtra).setRange(-2, 10).setZero(0).addPreset(0, 5);
            addScalar("monGroupIncreaseSize", m_monGroupIncreaseSize).setRange(0, 20).setZero(0).addPreset(0, 5).addPreset(1, 2);
            addScalar("hellPacks", m_hellPacks).setZero(false).setRecc(false);
            addScalar("maxPacks", m_maxPacks).setZero(false).setRecc(true);
            addScalar("minAbsDensity", m_minAbsDensity).setRange(0, 9000).setZero(0).setRecc(800).addPreset(0, 5000).addPreset(2, 1500);
            addScalar("minAbsPacks", m_minAbsPacks).setRange(0, 20).setZero(0).setRecc(3).addPreset(0, 10).addPreset(1, 5).addPreset(2, 10);
        }
    };
    struct BalanceGambling : public CommonStruct {
        bool m_charmGamble{ false };

        int64_t m_ratioElite{ 1 };

        int64_t m_ratioExc{ 1 };

        int64_t m_ratioRare{ 1 };

        int64_t m_ratioSet{ 1 };

        int64_t m_ratioUnique{ 1 };

        BalanceGambling()
        {
            addScalar("charmGamble", m_charmGamble).setZero(false);
            addScalar("ratioElite", m_ratioElite).setRange(1, 10).setZero(1);
            addScalar("ratioExc", m_ratioExc).setRange(1, 4).setZero(1);
            addScalar("ratioRare", m_ratioRare).setRange(1, 4).setZero(1);
            addScalar("ratioSet", m_ratioSet).setRange(1, 250).setZero(1);
            addScalar("ratioUnique", m_ratioUnique).setRange(1, 500).setZero(1);
        }
    };
    struct Droprate : public CommonStruct {
        struct Runes : public CommonStruct {
            bool m_enabled{ false };

            int64_t m_countessSpecialRuneLevel{ 0 };

            bool m_countessSpecialRuneMore{ false };

            bool m_wraithOnlyRunes{ false };

            Percent m_runeInGoodTC{ 100 };

            int64_t m_zodFactor{ 1 };

            Runes()
            {
                addScalar("enabled", m_enabled).setZero(false).setRecc(true);
                addScalar("countessSpecialRuneLevel", m_countessSpecialRuneLevel).setRange(0, 15).setZero(0).setRecc(3).addPreset(0, 2000).addPreset(1, 600).addPreset(3, 200);
                addScalar("countessSpecialRuneMore", m_countessSpecialRuneMore).setZero(false).setRecc(false).addPreset(0, true).addPreset(1, true);
                addScalar("wraithOnlyRunes", m_wraithOnlyRunes).setZero(false).setRecc(false).addPreset(0, true);
                addScalar("runeInGoodTC", m_runeInGoodTC).setRange(20, 1000).setZero(100).setLogScale().addPreset(0, 1000).addPreset(1, 300).addPreset(3, 100);
                addScalar("zodFactor", m_zodFactor).setRange(1, 1000).setZero(1).setRecc(20).addPreset(0, 1000).addPreset(1, 100).addPreset(3, 10);
            }
        };
        struct Items : public CommonStruct {
            bool m_enabled{ false };

            bool m_forceQuestDrops{ false };

            Percent m_chanceForHighLevel{ 100 };

            Percent m_noneliteFactorIncrease{ 100 };

            Percent m_rareFactorIncrease{ 100 };

            Percent m_setFactorIncrease{ 100 };

            Percent m_uniqueFactorIncrease{ 100 };

            Percent m_inverseNodropPercent{ 100 };

            Percent m_equipPercent{ 100 };

            int64_t m_championItemCount{ 1 };

            int64_t m_uniqueItemCount{ 1 };

            int64_t m_superItemCount{ 2 };

            Items()
            {
                addScalar("enabled", m_enabled).setZero(false).setRecc(true);
                addScalar("forceQuestDrops", m_forceQuestDrops).setZero(false).setRecc(true);
                addScalar("chanceForHighLevel", m_chanceForHighLevel).setRange(50, 2000).setZero(100).setRecc(150).setLogScale();
                addScalar("noneliteFactorIncrease", m_noneliteFactorIncrease).setRange(20, 5000).setZero(100).setRecc(150).setLogScale().addPreset(0, 1000).addPreset(1, 300).addPreset(3, 150);
                addScalar("rareFactorIncrease", m_rareFactorIncrease).setRange(20, 2000).setZero(100).setRecc(200).setLogScale().addPreset(0, 2000).addPreset(1, 200).addPreset(3, 100);
                addScalar("setFactorIncrease", m_setFactorIncrease).setRange(20, 5000).setZero(100).setRecc(300).setLogScale().addPreset(0, 5000).addPreset(1, 600).addPreset(3, 200);
                addScalar("uniqueFactorIncrease", m_uniqueFactorIncrease).setRange(20, 5000).setZero(100).setRecc(400).setLogScale().addPreset(0, 5000).addPreset(1, 700).addPreset(3, 250);
                addScalar("inverseNodropPercent", m_inverseNodropPercent).setRange(25, 9100).setZero(100).setRecc(150).setLogScale().addPreset(0, 9000).addPreset(1, 300);
                addScalar("equipPercent", m_equipPercent).setRange(20, 1000).setZero(100).setLogScale();
                addScalar("championItemCount", m_championItemCount).setRange(0, 6).setZero(1).setRecc(2).addPreset(0, 6).addPreset(1, 3);
                addScalar("uniqueItemCount", m_uniqueItemCount).setRange(0, 6).setZero(1).setRecc(2).addPreset(0, 6).addPreset(1, 3);
                addScalar("superItemCount", m_superItemCount).setRange(0, 6).setZero(2).setRecc(3).addPreset(0, 6).addPreset(1, 4);
            }
        };
        struct Misc : public CommonStruct {
            bool m_enabled{ false };

            Percent m_goldPercent{ 100 };

            Percent m_goodPercent{ 100 };

            Percent m_junkPercent{ 100 };

            bool m_removeChampGold{ false };

            bool m_removeElitePotions{ false };

            bool m_disableDropsHealthPot{ false };

            bool m_disableDropsManaPot{ false };

            bool m_disableDropsRejuvPot{ false };

            Misc()
            {
                addScalar("enabled", m_enabled).setZero(false).setRecc(true);
                addScalar("goldPercent", m_goldPercent).setRange(0, 1000).setZero(100).setLogScale();
                addScalar("goodPercent", m_goodPercent).setRange(0, 1000).setZero(100).setLogScale();
                addScalar("junkPercent", m_junkPercent).setRange(0, 500).setZero(100).setRecc(0).setLogScale();
                addScalar("removeChampGold", m_removeChampGold).setZero(false).setRecc(true);
                addScalar("removeElitePotions", m_removeElitePotions).setZero(false).setRecc(false).addPreset(2, true);
                addScalar("disableDropsHealthPot", m_disableDropsHealthPot).setZero(false);
                addScalar("disableDropsManaPot", m_disableDropsManaPot).setZero(false);
                addScalar("disableDropsRejuvPot", m_disableDropsRejuvPot).setZero(false).addPreset(2, true);
            }
        };
        Runes m_runes{};

        Items m_items{};

        Misc m_misc{};

        Droprate()
        {
            addStruct("runes", m_runes);
            addStruct("items", m_items);
            addStruct("misc", m_misc);
        }
    };
    struct OtherHoradricCube : public CommonStruct {
        bool m_cheatCharms{ false };

        bool m_craftHighIlvl{ false };

        bool m_craftNoRunes{ false };

        bool m_craftNoStrict{ false };

        bool m_noGemUpgrade{ false };

        bool m_quickPortals{ false };

        bool m_quickQuests{ false };

        bool m_socketing{ false };

        bool m_upgrading{ false };

        OtherHoradricCube()
        {
            addScalar("cheatCharms", m_cheatCharms).setZero(false).setRecc(true);
            addScalar("craftHighIlvl", m_craftHighIlvl).setZero(false);
            addScalar("craftNoRunes", m_craftNoRunes).setZero(false);
            addScalar("craftNoStrict", m_craftNoStrict).setZero(false);
            addScalar("noGemUpgrade", m_noGemUpgrade).setZero(false);
            addScalar("quickPortals", m_quickPortals).setZero(false).setRecc(true);
            addScalar("quickQuests", m_quickQuests).setZero(false).setRecc(true);
            addScalar("socketing", m_socketing).setZero(false).setRecc(true);
            addScalar("upgrading", m_upgrading).setZero(false).setRecc(true);
        }
    };
    struct OtherQualityOfLife : public CommonStruct {
        bool m_addCube{ false };

        bool m_addTeleport{ false };

        bool m_idTome{ false };

        bool m_tpTome{ false };

        bool m_manaPots{ false };

        bool m_showItemLevel{ false };

        bool m_uniqueCharmLimit{ false };

        int64_t m_tomeSize{ 20 };

        int64_t m_quiverSize{ 150 };

        int64_t m_keySize{ 12 };

        Percent m_reduceCost{ 100 };

        bool m_compactPots{ false };

        bool m_compactScrolls{ false };

        OtherQualityOfLife()
        {
            addScalar("addCube", m_addCube).setZero(false).setRecc(true);
            addScalar("addTeleport", m_addTeleport).setZero(false).setRecc(true);
            addScalar("idTome", m_idTome).setZero(false).setRecc(true);
            addScalar("tpTome", m_tpTome).setZero(false).setRecc(true);
            addScalar("manaPots", m_manaPots).setZero(false).setRecc(false);
            addScalar("showItemLevel", m_showItemLevel).setZero(false).setRecc(false);
            addScalar("uniqueCharmLimit", m_uniqueCharmLimit).setZero(false).setRecc(false);
            addScalar("tomeSize", m_tomeSize).setRange(2, 511).setZero(20).setRecc(60);
            addScalar("quiverSize", m_quiverSize).setRange(2, 511).setZero(150).setRecc(500);
            addScalar("keySize", m_keySize).setRange(2, 511).setZero(12).setRecc(50);
            addScalar("reduceCost", m_reduceCost).setRange(5, 100).setZero(100);
            addScalar("compactPots", m_compactPots).setZero(false).setRecc(true);
            addScalar("compactScrolls", m_compactScrolls).setZero(false).setRecc(true);
        }
    };
    struct OtherExpandedInventory : public CommonStruct {
        int64_t m_inventoryHeight{ 4 };

        int64_t m_inventoryWidth{ 10 };

        OtherExpandedInventory()
        {
            addScalar("inventoryHeight", m_inventoryHeight).setRange(4, 8).setZero(4).setRecc(4);
            addScalar("inventoryWidth", m_inventoryWidth).setRange(10, 15).setZero(10).setRecc(10);
        }
    };
    RandoItems m_itemRandomizer{};

    RandoMonsters m_monsterRandomizer{};

    RandoSkills m_skillRandomizer{};

    BalanceItems m_balanceItems{};

    BalanceAttributes m_balanceAttributes{};

    BalanceMonsters m_balanceMonsters{};

    BalanceCharacter m_balanceCharacter{};

    BalanceSkills m_balanceSkills{};

    BalanceMaps m_balanceMaps{};

    BalanceGambling m_balanceGambling{};

    Droprate m_droprate{};

    OtherHoradricCube m_otherHoradricCube{};

    OtherQualityOfLife m_otherQualityOfLife{};

    OtherExpandedInventory m_otherExpandedInventory{};

    int64_t m_globalSeed{ 0 };

    Config()
    {
        addStruct("itemRandomizer", m_itemRandomizer);
        addStruct("monsterRandomizer", m_monsterRandomizer);
        addStruct("skillRandomizer", m_skillRandomizer);
        addStruct("balanceItems", m_balanceItems);
        addStruct("balanceAttributes", m_balanceAttributes);
        addStruct("balanceMonsters", m_balanceMonsters);
        addStruct("balanceCharacter", m_balanceCharacter);
        addStruct("balanceSkills", m_balanceSkills);
        addStruct("balanceMaps", m_balanceMaps);
        addStruct("balanceGambling", m_balanceGambling);
        addStruct("droprate", m_droprate);
        addStruct("otherHoradricCube", m_otherHoradricCube);
        addStruct("otherQualityOfLife", m_otherQualityOfLife);
        addStruct("otherExpandedInventory", m_otherExpandedInventory);
        addScalar("globalSeed", m_globalSeed).setRange(0, 4294967295).setZero(0).skipPresets();
    }
};
}
