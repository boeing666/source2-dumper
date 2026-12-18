#pragma once

class CDOTADarkCarnivalGameModeDefinition  // sizeof 0x770, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalGameModeID_t m_unGameModeID; // offset 0x0, size 0x4, align 255
    char _pad_0004[0xC]; // offset 0x4
    int32 m_nPlayerCount; // offset 0x10, size 0x4, align 4
    int32 m_nPlayerStartingRespawns; // offset 0x14, size 0x4, align 4
    int32 m_nPlayerMaxRespawns; // offset 0x18, size 0x4, align 4
    float32 m_flPlayerRespawnTime; // offset 0x1C, size 0x4, align 4
    float32 m_flPlayerRespawnInvulnerabilityTime; // offset 0x20, size 0x4, align 4
    int32 m_nPlayerMaxHealthLostPerNoRespawnDeath; // offset 0x24, size 0x4, align 4
    int32 m_nMaxHealthLostForNoRespawnDeaths; // offset 0x28, size 0x4, align 4
    float32 m_flPlayerBattleDamageToGoldFactor; // offset 0x2C, size 0x4, align 4 | MPropertyDescription
    int32 m_nPlayerBattleMaxGold; // offset 0x30, size 0x4, align 4 | MPropertyDescription
    int32 m_nTightRopeLifeLeftAmount; // offset 0x34, size 0x4, align 4 | MPropertyDescription
    int32 m_nNumBreakables; // offset 0x38, size 0x4, align 4 | MPropertyDescription
    int32 m_nBreakableSpawnTime; // offset 0x3C, size 0x4, align 4 | MPropertyDescription
    float32 m_flIdleEnemyAggroInterval; // offset 0x40, size 0x4, align 4 | MPropertyDescription
    int32 m_nCrateBonusChickenChance; // offset 0x44, size 0x4, align 4 | MPropertyDescription
    float32 m_flCrateBonusChickenDuration; // offset 0x48, size 0x4, align 4 | MPropertyDescription
    DarkCarnivalRewardSplit_t m_CombatGoldSplit; // offset 0x4C, size 0xC, align 4 | MPropertyDescription
    DarkCarnivalRewardSplit_t m_CombatXPSplit; // offset 0x58, size 0xC, align 4 | MPropertyDescription
    int32 m_nCombatXPKillTargetPct; // offset 0x64, size 0x4, align 4 | MPropertyDescription
    int32 m_nCombatGoldRewardPctAfterPoolExhausted; // offset 0x68, size 0x4, align 4 | MPropertyDescription
    int32 m_nCombatXPRewardPctAfterPoolExhausted; // offset 0x6C, size 0x4, align 4 | MPropertyDescription
    int32 m_nCombatGoldMaxRoundedUpExcessRemovedPct; // offset 0x70, size 0x4, align 4 | MPropertyDescription
    int32 m_nCombatXPMaxRoundedUpExcessRemovedPct; // offset 0x74, size 0x4, align 4 | MPropertyDescription
    bool m_bRollOverUnearnedGold; // offset 0x78, size 0x1, align 1 | MPropertyDescription
    bool m_bRollOverUnearnedXP; // offset 0x79, size 0x1, align 1 | MPropertyDescription
    char _pad_007A[0x2]; // offset 0x7A
    int32 m_nRollOverPctReductionPerAscension; // offset 0x7C, size 0x4, align 4 | MPropertyDescription
    int32 m_nRollOverMinPct; // offset 0x80, size 0x4, align 4 | MPropertyDescription
    char _pad_0084[0x4]; // offset 0x84
    CUtlVector< int32 > m_vecRoundGoldBonusPctPerAscension; // offset 0x88, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalRewardSplit_t m_BossGoldSplit; // offset 0xA0, size 0xC, align 4 | MPropertyDescription
    DarkCarnivalRewardSplit_t m_BossXPSplit; // offset 0xAC, size 0xC, align 4 | MPropertyDescription
    int32 m_nNoDeathsBonusPercentage; // offset 0xB8, size 0x4, align 4 | MPropertyDescription
    int32 m_nBossKillBonusPercentage; // offset 0xBC, size 0x4, align 4 | MPropertyDescription
    int32 m_nCoinPickupScore; // offset 0xC0, size 0x4, align 4 | MPropertyDescription
    char _pad_00C4[0x4]; // offset 0xC4
    CUtlVector< int32 > m_vecScoreThresholds; // offset 0xC8, size 0x18, align 8 | MPropertyDescription
    int32 m_nCarnivalTicketsForFirstForm; // offset 0xE0, size 0x4, align 4 | MPropertyDescription
    int32 m_nCarnivalTicketsForSecondForm; // offset 0xE4, size 0x4, align 4 | MPropertyDescription
    float32 m_flCarnivalTicketsBonusPctPerAscensionLevel; // offset 0xE8, size 0x4, align 4 | MPropertyDescription
    int32 m_nCarnivalTicketsForAscensionUnlock; // offset 0xEC, size 0x4, align 4 | MPropertyDescription
    int32 m_nCarnivalTicketsPerStar; // offset 0xF0, size 0x4, align 4 | MPropertyDescription
    int32 m_nShopMaxItems; // offset 0xF4, size 0x4, align 4 | MPropertyDescription
    int32 m_nShopMaxUpgradeOffers; // offset 0xF8, size 0x4, align 4 | MPropertyDescription
    int32 m_nShopMinimumUpgradeCandidates; // offset 0xFC, size 0x4, align 4 | MPropertyDescription
    int32 m_nShopMaxRelicOffers; // offset 0x100, size 0x4, align 4 | MPropertyDescription
    float32 m_flShopUpgradeItemWeightMultiplier; // offset 0x104, size 0x4, align 4 | MPropertyDescription
    int32 m_nNumDiscountedItems; // offset 0x108, size 0x4, align 4 | MPropertyDescription
    float32 m_flPriceDiscount; // offset 0x10C, size 0x4, align 4 | MPropertyDescription
    float32 m_flCompletableRecipeWeightMultiplier; // offset 0x110, size 0x4, align 4 | MPropertyDescription
    float32 m_flExcludedInCraftablesCompletableRecipeWeightMultiplier; // offset 0x114, size 0x4, align 4 | MPropertyDescription
    float32 m_flNotAffordableWeightMultiplier; // offset 0x118, size 0x4, align 4 | MPropertyDescription
    float32 m_flNotAffordableRerollWeightMultiplier; // offset 0x11C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAlreadySeenNotBoughtWeightMultiplier; // offset 0x120, size 0x4, align 4 | MPropertyDescription
    float32 m_flSkippedAffordableItemsWeightMultiplier; // offset 0x124, size 0x4, align 4 | MPropertyDescription
    float32 m_flLowCostUpgradedItemWeightMultiplier; // offset 0x128, size 0x4, align 4 | MPropertyDescription
    float32 m_flLowCostThresholdPercentage; // offset 0x12C, size 0x4, align 4 | MPropertyDescription
    float32 m_flBaseLegendaryAffixChance; // offset 0x130, size 0x4, align 4 | MPropertyDescription
    float32 m_flEscalatingLegendaryAffixChance; // offset 0x134, size 0x4, align 4 | MPropertyDescription
    float32 m_flRareAffixChance; // offset 0x138, size 0x4, align 4 | MPropertyDescription
    float32 m_flUncommonAffixChance; // offset 0x13C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixEnchantmentScrollPriceMultiplier; // offset 0x140, size 0x4, align 4 | MPropertyDescription
    float32 m_flTomeStartingChanceMultiplier; // offset 0x144, size 0x4, align 4 | MPropertyDescription
    float32 m_flTomeIncrementingChanceMultiplier; // offset 0x148, size 0x4, align 4 | MPropertyDescription
    float32 m_flAntiqueWeightMultiplier; // offset 0x14C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAntiqueUpgradeItemWeightEffectiveness; // offset 0x150, size 0x4, align 4 | MPropertyDescription
    int32 m_nNumEnchantmentScrolls; // offset 0x154, size 0x4, align 4 | MPropertyDescription
    CUtlVector< int32 > m_vecEnchantmentScrollLevelWeights; // offset 0x158, size 0x18, align 8 | MPropertyDescription
    CUtlVector< int32 > m_vecDefaultAffixGoldCosts; // offset 0x170, size 0x18, align 8
    int32 m_nNumLimitedTimeOffers; // offset 0x188, size 0x4, align 4 | MPropertyDescription
    char _pad_018C[0x4]; // offset 0x18C
    DarkCarnivalItemPool_t m_LimitedTimeOfferItems; // offset 0x190, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalItemPool_t m_LimitedTimeOfferAugmentUpgraders; // offset 0x1A8, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalItemPool_t m_LimitedTimeOfferAugmentCleansers; // offset 0x1C0, size 0x18, align 8 | MPropertyDescription
    CUtlOrderedMap< CUtlString, DarkCarnivalLimitedTimeOfferUpgrades_t > m_mapLimitedTimeOfferUpgrades; // offset 0x1D8, size 0x28, align 8 | MPropertyDescription
    CUtlOrderedMap< EDarkCarnivalLimitedTimeSlotType, float32 > m_mapLimitedTimeSlotTypeToWeight; // offset 0x200, size 0x28, align 8
    float32 m_flLimitedTimeOfferPriceDiscount; // offset 0x228, size 0x4, align 4 | MPropertyDescription
    float32 m_flLimitedTimeOfferSouvenirChance; // offset 0x22C, size 0x4, align 4 | MPropertyDescription
    float32 m_flLimitedTimeOfferShardChance; // offset 0x230, size 0x4, align 4 | MPropertyDescription
    float32 m_flLimitedTimeOfferMaxCostPercentOfGold; // offset 0x234, size 0x4, align 4 | MPropertyDescription
    int32 m_nLimitedTimeOfferLateRoundStart; // offset 0x238, size 0x4, align 4 | MPropertyDescription
    int32 m_nLimitedTimeOfferLateRoundMinItemCost; // offset 0x23C, size 0x4, align 4 | MPropertyDescription
    int32 m_nAirlockTimeLimit; // offset 0x240, size 0x4, align 4
    char _pad_0244[0x4]; // offset 0x244
    CUtlOrderedMap< CUtlString, CPanoramaImageName > m_mapEventNPCPointerIcons; // offset 0x248, size 0x28, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EventNPCPointerParticle; // offset 0x270, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EventNPCPointerObjectiveRewardParticle; // offset 0x350, size 0xE0, align 8 | MPropertyDescription
    CUtlVector< CUtlString > m_vecRoundNameLocTokens; // offset 0x430, size 0x18, align 8
    float32 m_flPreviousAirlockZapGracePeriod; // offset 0x448, size 0x4, align 4
    float32 m_flPreviousAirlockZapInterval; // offset 0x44C, size 0x4, align 4
    float32 m_flPreviousAirlockZapMaxHealthPct; // offset 0x450, size 0x4, align 4
    char _pad_0454[0x4]; // offset 0x454
    CUtlVector< float32 > m_vecAirlockButtonTimerDurations; // offset 0x458, size 0x18, align 8 | MPropertyDescription
    int32 m_nAirlockButtonTimerWarningSeconds; // offset 0x470, size 0x4, align 4 | MPropertyDescription
    int32 m_nAirlockFloodBonusLevels; // offset 0x474, size 0x4, align 4 | MPropertyDescription
    float32 m_flAirlockFloodSpawnInterval; // offset 0x478, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionZeroRoshanBaseMoveSpeed; // offset 0x47C, size 0x4, align 4 | MPropertyDescription
    float32 m_flBossTrueSightRadius; // offset 0x480, size 0x4, align 4 | MPropertyDescription
    int32 m_nAscensionZeroNoAirlockFloodLevelUpEncounters; // offset 0x484, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionZeroAirlockFloodBonusSpawnInterval; // offset 0x488, size 0x4, align 4 | MPropertyDescription
    int32 m_nAscensionZeroReducedEnemyCombatRounds; // offset 0x48C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionZeroEnemyCountPct; // offset 0x490, size 0x4, align 4 | MPropertyDescription
    float32 m_flEventRoundSetupTimeout; // offset 0x494, size 0x4, align 4 | MPropertyDescription
    float32 m_flEventRoundCompleteTimeout; // offset 0x498, size 0x4, align 4 | MPropertyDescription
    float32 m_flEventRoundCompleteForceTeleportDelay; // offset 0x49C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAirlockLeapMinSpeed; // offset 0x4A0, size 0x4, align 4 | MPropertyDescription
    float32 m_flAirlockLeapMaxDuration; // offset 0x4A4, size 0x4, align 4 | MPropertyDescription
    float32 m_flAirlockLeapAcceleration; // offset 0x4A8, size 0x4, align 4 | MPropertyDescription
    float32 m_flBossStartTimeout; // offset 0x4AC, size 0x4, align 4 | MPropertyDescription
    int32 m_nMaxEnemiesAlive; // offset 0x4B0, size 0x4, align 4
    int32 m_nHoldoutTrashAliveTarget; // offset 0x4B4, size 0x4, align 4 | MPropertyDescription
    float32 m_flHoldoutPredictedTrashPerSecond; // offset 0x4B8, size 0x4, align 4 | MPropertyDescription
    char _pad_04BC[0x4]; // offset 0x4BC
    CUtlVector< float32 > m_vecHoldoutHeavySpawnTimes; // offset 0x4C0, size 0x18, align 8 | MPropertyDescription
    int32 m_nHoldoutTrashWaveGroupSplit; // offset 0x4D8, size 0x4, align 4 | MPropertyDescription
    int32 m_nHoldoutAirlockFloodTrash; // offset 0x4DC, size 0x4, align 4 | MPropertyDescription
    int32 m_nHoldoutAirlockFloodGroups; // offset 0x4E0, size 0x4, align 4 | MPropertyDescription
    int32 m_nHoldoutAirlockFloodCaptainsPerGroup; // offset 0x4E4, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionBonusDamagePerLevel; // offset 0x4E8, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionBonusHealthPerLevel; // offset 0x4EC, size 0x4, align 4 | MPropertyDescription
    int32 m_nAscensionReducedScalingStartLevel; // offset 0x4F0, size 0x4, align 4 | MPropertyDescription
    float32 m_flAscensionReducedScalingFactor; // offset 0x4F4, size 0x4, align 4 | MPropertyDescription
    int32 m_nAscensionAffixGoldCostIncreaseMinLevel; // offset 0x4F8, size 0x4, align 4 | MPropertyDescription
    int32 m_nAscensionAffixGoldCostIncrease; // offset 0x4FC, size 0x4, align 4 | MPropertyDescription
    int32 m_nSouvenirEldritchStartingAscension; // offset 0x500, size 0x4, align 4 | MPropertyDescription
    int32 m_nAugmentEldritchStartingAscension; // offset 0x504, size 0x4, align 4 | MPropertyDescription
    float32 m_flEliteBonusHealth; // offset 0x508, size 0x4, align 4 | MPropertyDescription
    float32 m_flEliteBonusHealthPerRound; // offset 0x50C, size 0x4, align 4 | MPropertyDescription
    float32 m_flEliteBonusModelScalePct; // offset 0x510, size 0x4, align 4 | MPropertyDescription
    char _pad_0514[0x4]; // offset 0x514
    DarkCarnivalElitesPerAct_t m_ElitesPerAct; // offset 0x518, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalElitesPerAct_t m_ElitesPerActPerAscensionLevel; // offset 0x530, size 0x18, align 8 | MPropertyDescription
    CUtlVector< CUtlString > m_vecEliteNameLocTokens; // offset 0x548, size 0x18, align 8 | MPropertyDescription
    CUtlVector< CUtlString > m_vecEliteSurnameLocTokens; // offset 0x560, size 0x18, align 8 | MPropertyDescription
    int32 m_nEliteBonusCreatureLevels; // offset 0x578, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteBonusCreatureLevelsPerAscensionLevel; // offset 0x57C, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteTrashBonusCreatureLevels; // offset 0x580, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanMoveSpeedGrowthPerSecond; // offset 0x584, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanLateMoveSpeedGrowthDelay; // offset 0x588, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanLateMoveSpeedGrowthMultiplier; // offset 0x58C, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanFinalMoveSpeedGrowthDelay; // offset 0x590, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanFinalMoveSpeedGrowthMultiplier; // offset 0x594, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanFlyingMoveSpeedGrowthDelay; // offset 0x598, size 0x4, align 4 | MPropertyDescription
    float32 m_flRoshanFlyingMoveSpeedGrowthMultiplier; // offset 0x59C, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteRewardWeightMultiplier; // offset 0x5A0, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteAffixDropCount; // offset 0x5A4, size 0x4, align 4 | MPropertyDescription
    CUtlOrderedMap< EDarkCarnivalEliteChestReward, float32 > m_mapEliteChestRewardWeights; // offset 0x5A8, size 0x28, align 8 | MPropertyDescription
    float32 m_flEliteChestTeleportDelay; // offset 0x5D0, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestAffixesPerPlayer; // offset 0x5D4, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestLives; // offset 0x5D8, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestGold; // offset 0x5DC, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestVariantGold; // offset 0x5E0, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestGoldPerRound; // offset 0x5E4, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestTomePrimaryStat; // offset 0x5E8, size 0x4, align 4 | MPropertyDescription
    int32 m_nEliteChestTomeUniversalStat; // offset 0x5EC, size 0x4, align 4 | MPropertyDescription
    int32 m_nBossRewardThresholdCount; // offset 0x5F0, size 0x4, align 4 | MPropertyDescription
    int32 m_nBossEliteHealthPct; // offset 0x5F4, size 0x4, align 4 | MPropertyDescription
    CUtlOrderedMap< CUtlString, DarkCarnivalBossEliteTypes_t > m_mapBossEliteTypes; // offset 0x5F8, size 0x28, align 8 | MPropertyDescription
    float32 m_flIncreasedWeightForAbilityAffixPerAffix; // offset 0x620, size 0x4, align 4 | MPropertyDescription
    float32 m_flIncreasedWeightForShardScepterAffixes; // offset 0x624, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixAbilityRollWeight; // offset 0x628, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixShardScepterAbilityRollWeight; // offset 0x62C, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixInnateRollWeight; // offset 0x630, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixSouvenirRollWeight; // offset 0x634, size 0x4, align 4 | MPropertyDescription
    CUtlVector< float32 > m_vecMaxIncreasedWeightForAffix; // offset 0x638, size 0x18, align 8 | MPropertyDescription
    float32 m_flNonAbilityAffixChanceForComponents; // offset 0x650, size 0x4, align 4 | MPropertyDescription
    char _pad_0654[0x4]; // offset 0x654
    CUtlVector< DarkCarnivalComponentItemAffixWeight_t > m_vecComponentItemAffixWeights; // offset 0x658, size 0x18, align 8 | MPropertyDescription
    float32 m_flItemAffixChanceInAugmentSlot; // offset 0x670, size 0x4, align 4 | MPropertyDescription
    char _pad_0674[0x4]; // offset 0x674
    CUtlVector< CUtlString > m_vecPlaytestHeroes; // offset 0x678, size 0x18, align 8 | MPropertyDescription
    int32 m_nEventNPCGoldRewardBase; // offset 0x690, size 0x4, align 4 | MPropertyDescription
    int32 m_nEventNPCGoldRewardIncrement; // offset 0x694, size 0x4, align 4 | MPropertyDescription
    CUtlVector< DarkCarnivalOptionalObjectiveVIP_t > m_vecOptionalObjectiveVIPs; // offset 0x698, size 0x18, align 8 | MPropertyDescription
    CUtlVector< DarkCarnivalOptionalObjectiveRoundGroup_t > m_vecOptionalObjectiveRoundGroups; // offset 0x6B0, size 0x18, align 8 | MPropertyDescription
    CUtlVector< DarkCarnivalOptionalObjective_t > m_vecOptionalObjectives; // offset 0x6C8, size 0x18, align 8 | MPropertyDescription
    float32 m_flOptionalObjectiveSpawnDelay; // offset 0x6E0, size 0x4, align 4 | MPropertyDescription
    char _pad_06E4[0x4]; // offset 0x6E4
    CUtlVector< DarkCarnivalScheduledAirlockEventNPC_t > m_vecScheduledAirlockEventNPCs; // offset 0x6E8, size 0x18, align 8 | MPropertyDescription
    CUtlVector< DarkCarnivalScheduledAirlockEventNPCGroup_t > m_vecScheduledAirlockEventNPCGroups; // offset 0x700, size 0x18, align 8 | MPropertyDescription
    int32 m_nTomeStartingCost; // offset 0x718, size 0x4, align 4
    int32 m_nTomeEscalatingCost; // offset 0x71C, size 0x4, align 4
    int32 m_nLifePrice; // offset 0x720, size 0x4, align 4 | MPropertyDescription
    int32 m_nLifeEscalatingPrice; // offset 0x724, size 0x4, align 4
    int32 m_nLifePriceIncreasePerAscension; // offset 0x728, size 0x4, align 4 | MPropertyDescription
    int32 m_nLifeMaxPrice; // offset 0x72C, size 0x4, align 4 | MPropertyDescription
    int32 m_nInnateMeleeDamageBlockPct; // offset 0x730, size 0x4, align 4 | MPropertyDescription
    int32 m_nInnateMeleeDamageBlockAmount; // offset 0x734, size 0x4, align 4 | MPropertyDescription
    int32 m_nInnateMeleeDamageBlockPerLevel; // offset 0x738, size 0x4, align 4 | MPropertyDescription
    int32 m_nInnateMeleeDamageBlockPerLevelPerAscension; // offset 0x73C, size 0x4, align 4 | MPropertyDescription
    int32 m_nRerollEscalatingCost; // offset 0x740, size 0x4, align 4 | MPropertyDescription
    int32 m_nRerollQuadraticCost; // offset 0x744, size 0x4, align 4 | MPropertyDescription
    int32 m_nShardPrice; // offset 0x748, size 0x4, align 4 | MPropertyDescription
    int32 m_nScepterPrice; // offset 0x74C, size 0x4, align 4 | MPropertyDescription
    int32 m_nHiddenRoundMinAscension; // offset 0x750, size 0x4, align 4 | MPropertyDescription
    float32 m_flHiddenRoundChance; // offset 0x754, size 0x4, align 4 | MPropertyDescription
    CUtlVector< CDOTADarkCarnivalRoundDefinition > m_vecRounds; // offset 0x758, size 0x18, align 8
};
