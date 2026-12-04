#pragma once

class C_DOTABaseGameMode : public C_BaseEntity /*0x0*/  // sizeof 0xA80, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x5F0]; // offset 0x0
    CUtlString m_ForcedHUDSkin; // offset 0x5F0, size 0x8, align 8
    item_definition_index_t m_nForcedMusicPackItemDef; // offset 0x5F8, size 0x4, align 255
    char _pad_05FC[0xDC]; // offset 0x5FC
    item_definition_index_t m_nForcedAnnouncerPackItemDef; // offset 0x6D8, size 0x4, align 255
    char _pad_06DC[0x1B4]; // offset 0x6DC
    HeroID_t m_nCustomGameForceHeroSelectionId; // offset 0x890, size 0x4, align 255
    HeroFacetID_t m_nCustomGameForceHeroVariant; // offset 0x894, size 0x4, align 255
    bool m_bAlwaysShowPlayerInventory; // offset 0x898, size 0x1, align 1
    bool m_bGoldSoundDisabled; // offset 0x899, size 0x1, align 1
    bool m_bRecommendedItemsDisabled; // offset 0x89A, size 0x1, align 1
    bool m_bStickyItemDisabled; // offset 0x89B, size 0x1, align 1
    bool m_bStashPurchasingDisabled; // offset 0x89C, size 0x1, align 1
    bool m_bFogOfWarDisabled; // offset 0x89D, size 0x1, align 1
    bool m_bUseUnseenFOW; // offset 0x89E, size 0x1, align 1
    bool m_bUseCustomBuybackCost; // offset 0x89F, size 0x1, align 1
    bool m_bUseCustomBuybackCooldown; // offset 0x8A0, size 0x1, align 1
    bool m_bBuybackEnabled; // offset 0x8A1, size 0x1, align 1
    bool m_bUseTurboCouriers; // offset 0x8A2, size 0x1, align 1
    char _pad_08A3[0x1]; // offset 0x8A3
    float32 m_flCameraDistanceOverride; // offset 0x8A4, size 0x4, align 4
    int32 m_nCameraSmoothCountOverride; // offset 0x8A8, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hOverrideSelectionEntity; // offset 0x8AC, size 0x4, align 4
    bool m_bTopBarTeamValuesOverride; // offset 0x8B0, size 0x1, align 1
    bool m_bTopBarTeamValuesVisible; // offset 0x8B1, size 0x1, align 1
    char _pad_08B2[0x2]; // offset 0x8B2
    int32 m_nTeamGoodGuysTopBarValue; // offset 0x8B4, size 0x4, align 4
    int32 m_nTeamBadGuysTopBarValue; // offset 0x8B8, size 0x4, align 4
    bool m_bAlwaysShowPlayerNames; // offset 0x8BC, size 0x1, align 1
    bool m_bUseCustomHeroLevels; // offset 0x8BD, size 0x1, align 1
    char _pad_08BE[0x2]; // offset 0x8BE
    C_NetworkUtlVectorBase< int32 > m_nCustomXPRequiredToReachNextLevel; // offset 0x8C0, size 0x18, align 8
    bool m_bTowerBackdoorProtectionEnabled; // offset 0x8D8, size 0x1, align 1
    bool m_bBotThinkingEnabled; // offset 0x8D9, size 0x1, align 1
    bool m_bAnnouncerDisabled; // offset 0x8DA, size 0x1, align 1
    bool m_bAnnouncerGameModeAnnounceDisabled; // offset 0x8DB, size 0x1, align 1
    bool m_bDeathTipsDisabled; // offset 0x8DC, size 0x1, align 1
    bool m_bFilterPlayerHeroAvailability; // offset 0x8DD, size 0x1, align 1
    bool m_bKillingSpreeAnnouncerDisabled; // offset 0x8DE, size 0x1, align 1
    char _pad_08DF[0x1]; // offset 0x8DF
    float32 m_flFixedRespawnTime; // offset 0x8E0, size 0x4, align 4
    float32 m_flBuybackCostScale; // offset 0x8E4, size 0x4, align 4
    float32 m_flRespawnTimeScale; // offset 0x8E8, size 0x4, align 4
    bool m_bLoseGoldOnDeath; // offset 0x8EC, size 0x1, align 1
    bool m_bKillableTombstones; // offset 0x8ED, size 0x1, align 1
    char _pad_08EE[0x2]; // offset 0x8EE
    uint32 m_nHUDVisibilityBits; // offset 0x8F0, size 0x4, align 4
    float32 m_flMinimumAttackSpeed; // offset 0x8F4, size 0x4, align 4
    float32 m_flMaximumAttackSpeed; // offset 0x8F8, size 0x4, align 4
    bool m_bIsDaynightCycleDisabled; // offset 0x8FC, size 0x1, align 1
    char _pad_08FD[0x3]; // offset 0x8FD
    float32 m_flDaynightCycleAdvanceRate; // offset 0x900, size 0x4, align 4
    bool m_bAreWeatherEffectsDisabled; // offset 0x904, size 0x1, align 1
    bool m_bIsMinimapFogOfWarDisabled; // offset 0x905, size 0x1, align 1
    bool m_bDisableHudFlip; // offset 0x906, size 0x1, align 1
    bool m_bEnableFriendlyBuildingMoveTo; // offset 0x907, size 0x1, align 1
    bool m_bIsDeathOverlayDisabled; // offset 0x908, size 0x1, align 1
    bool m_bIsHudCombatEventsDisabled; // offset 0x909, size 0x1, align 1
    char _pad_090A[0x6]; // offset 0x90A
    CUtlString m_strDefaultStickyItem; // offset 0x910, size 0x8, align 8
    CUtlString m_sCustomTerrainWeatherEffect; // offset 0x918, size 0x8, align 8
    CUtlString m_strTPScrollSlotItemOverride; // offset 0x920, size 0x8, align 8
    float32 m_flStrengthDamage; // offset 0x928, size 0x4, align 4
    float32 m_flStrengthHP; // offset 0x92C, size 0x4, align 4
    float32 m_flStrengthHPRegen; // offset 0x930, size 0x4, align 4
    float32 m_flAgilityDamage; // offset 0x934, size 0x4, align 4
    float32 m_flAgilityArmor; // offset 0x938, size 0x4, align 4
    float32 m_flAgilityAttackSpeed; // offset 0x93C, size 0x4, align 4
    float32 m_flAgilityMovementSpeedPercent; // offset 0x940, size 0x4, align 4
    float32 m_flIntelligenceDamage; // offset 0x944, size 0x4, align 4
    float32 m_flIntelligenceMana; // offset 0x948, size 0x4, align 4
    float32 m_flIntelligenceManaRegen; // offset 0x94C, size 0x4, align 4
    float32 m_flIntelligenceMres; // offset 0x950, size 0x4, align 4
    float32 m_flIntelligenceSpellAmpPercent; // offset 0x954, size 0x4, align 4
    float32 m_flStrengthMagicResistancePercent; // offset 0x958, size 0x4, align 4
    float32 m_flAttributeAllDamage; // offset 0x95C, size 0x4, align 4
    float32 m_flCreepLifestealFactor; // offset 0x960, size 0x4, align 4
    float32 m_flCreepSpellLifestealFactor; // offset 0x964, size 0x4, align 4
    float32 m_flDraftingHeroPickSelectTimeOverride; // offset 0x968, size 0x4, align 4
    float32 m_flDraftingBanningTimeOverride; // offset 0x96C, size 0x4, align 4
    bool m_bPauseEnabled; // offset 0x970, size 0x1, align 1
    char _pad_0971[0x3]; // offset 0x971
    int32 m_iCustomScanMaxCharges; // offset 0x974, size 0x4, align 4
    float32 m_flCustomScanCooldown; // offset 0x978, size 0x4, align 4
    float32 m_flCustomGlyphCooldown; // offset 0x97C, size 0x4, align 4
    int32 m_iCustomGlyphMaxCharges; // offset 0x980, size 0x4, align 4
    float32 m_flCustomBackpackSwapCooldown; // offset 0x984, size 0x4, align 4
    float32 m_flCustomBackpackCooldownPercent; // offset 0x988, size 0x4, align 4
    bool m_bDefaultRuneSpawnLogic; // offset 0x98C, size 0x1, align 1
    bool m_bEnableFreeCourierMode; // offset 0x98D, size 0x1, align 1
    bool m_bAllowNeutralItemDrops; // offset 0x98E, size 0x1, align 1
    bool m_bEnableNeutralStash; // offset 0x98F, size 0x1, align 1
    bool m_bEnableNeutralStashTeamViewOnly; // offset 0x990, size 0x1, align 1
    bool m_bEnableNeutralItemHideUndiscovered; // offset 0x991, size 0x1, align 1
    bool m_bEnableSendToStash; // offset 0x992, size 0x1, align 1
    bool m_bForceRightClickAttackDisabled; // offset 0x993, size 0x1, align 1
    char _pad_0994[0x4]; // offset 0x994
    C_UtlVectorEmbeddedNetworkVar< CDOTACustomShopInfo > m_vecCustomShopInfo; // offset 0x998, size 0x68, align 8
    bool m_bCanSellAnywhere; // offset 0xA00, size 0x1, align 1
    char _pad_0A01[0x3]; // offset 0xA01
    float32 m_flCameraNearZ; // offset 0xA04, size 0x4, align 4
    float32 m_flCameraFarZ; // offset 0xA08, size 0x4, align 4
    int32 m_nCustomRadiantScore; // offset 0xA0C, size 0x4, align 4
    int32 m_nCustomDireScore; // offset 0xA10, size 0x4, align 4
    bool m_bAbilityUpgradeWhitelistEnabled; // offset 0xA14, size 0x1, align 1
    char _pad_0A15[0x3]; // offset 0xA15
    C_NetworkUtlVectorBase< AbilityID_t > m_vecAbilityUpgradeWhitelist; // offset 0xA18, size 0x18, align 8
    bool m_bGiveFreeTPOnDeath; // offset 0xA30, size 0x1, align 1
    char _pad_0A31[0x3]; // offset 0xA31
    int32 m_nInnateMeleeDamageBlockPct; // offset 0xA34, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockAmount; // offset 0xA38, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockPerLevelAmount; // offset 0xA3C, size 0x4, align 4
    float32 m_flWaterRuneSpawnInterval; // offset 0xA40, size 0x4, align 4
    char _pad_0A44[0x4]; // offset 0xA44
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecBigHealthBarUnits; // offset 0xA48, size 0x18, align 8
    char _pad_0A60[0x18]; // offset 0xA60
    uint32 m_nHUDVisibilityBitsPrevious; // offset 0xA78, size 0x4, align 4
    char _pad_0A7C[0x4]; // offset 0xA7C
};
