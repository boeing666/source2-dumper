#pragma once

class C_DOTABaseGameMode : public C_BaseEntity /*0x0*/  // sizeof 0xC00, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x770]; // offset 0x0
    CUtlString m_ForcedHUDSkin; // offset 0x770, size 0x8, align 8
    item_definition_index_t m_nForcedMusicPackItemDef; // offset 0x778, size 0x4, align 255
    char _pad_077C[0xDC]; // offset 0x77C
    item_definition_index_t m_nForcedAnnouncerPackItemDef; // offset 0x858, size 0x4, align 255
    char _pad_085C[0x1B4]; // offset 0x85C
    HeroID_t m_nCustomGameForceHeroSelectionId; // offset 0xA10, size 0x4, align 255
    HeroFacetID_t m_nCustomGameForceHeroVariant; // offset 0xA14, size 0x4, align 255
    bool m_bAlwaysShowPlayerInventory; // offset 0xA18, size 0x1, align 1
    bool m_bGoldSoundDisabled; // offset 0xA19, size 0x1, align 1
    bool m_bRecommendedItemsDisabled; // offset 0xA1A, size 0x1, align 1
    bool m_bStickyItemDisabled; // offset 0xA1B, size 0x1, align 1
    bool m_bStashPurchasingDisabled; // offset 0xA1C, size 0x1, align 1
    bool m_bFogOfWarDisabled; // offset 0xA1D, size 0x1, align 1
    bool m_bUseUnseenFOW; // offset 0xA1E, size 0x1, align 1
    bool m_bUseCustomBuybackCost; // offset 0xA1F, size 0x1, align 1
    bool m_bUseCustomBuybackCooldown; // offset 0xA20, size 0x1, align 1
    bool m_bBuybackEnabled; // offset 0xA21, size 0x1, align 1
    bool m_bUseTurboCouriers; // offset 0xA22, size 0x1, align 1
    char _pad_0A23[0x1]; // offset 0xA23
    float32 m_flCameraDistanceOverride; // offset 0xA24, size 0x4, align 4
    int32 m_nCameraSmoothCountOverride; // offset 0xA28, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hOverrideSelectionEntity; // offset 0xA2C, size 0x4, align 4
    bool m_bTopBarTeamValuesOverride; // offset 0xA30, size 0x1, align 1
    bool m_bTopBarTeamValuesVisible; // offset 0xA31, size 0x1, align 1
    char _pad_0A32[0x2]; // offset 0xA32
    int32 m_nTeamGoodGuysTopBarValue; // offset 0xA34, size 0x4, align 4
    int32 m_nTeamBadGuysTopBarValue; // offset 0xA38, size 0x4, align 4
    bool m_bAlwaysShowPlayerNames; // offset 0xA3C, size 0x1, align 1
    bool m_bUseCustomHeroLevels; // offset 0xA3D, size 0x1, align 1
    char _pad_0A3E[0x2]; // offset 0xA3E
    C_NetworkUtlVectorBase< int32 > m_nCustomXPRequiredToReachNextLevel; // offset 0xA40, size 0x18, align 8
    bool m_bTowerBackdoorProtectionEnabled; // offset 0xA58, size 0x1, align 1
    bool m_bBotThinkingEnabled; // offset 0xA59, size 0x1, align 1
    bool m_bAnnouncerDisabled; // offset 0xA5A, size 0x1, align 1
    bool m_bAnnouncerGameModeAnnounceDisabled; // offset 0xA5B, size 0x1, align 1
    bool m_bDeathTipsDisabled; // offset 0xA5C, size 0x1, align 1
    bool m_bFilterPlayerHeroAvailability; // offset 0xA5D, size 0x1, align 1
    bool m_bKillingSpreeAnnouncerDisabled; // offset 0xA5E, size 0x1, align 1
    char _pad_0A5F[0x1]; // offset 0xA5F
    float32 m_flFixedRespawnTime; // offset 0xA60, size 0x4, align 4
    float32 m_flBuybackCostScale; // offset 0xA64, size 0x4, align 4
    float32 m_flRespawnTimeScale; // offset 0xA68, size 0x4, align 4
    bool m_bLoseGoldOnDeath; // offset 0xA6C, size 0x1, align 1
    bool m_bKillableTombstones; // offset 0xA6D, size 0x1, align 1
    char _pad_0A6E[0x2]; // offset 0xA6E
    uint32 m_nHUDVisibilityBits; // offset 0xA70, size 0x4, align 4
    float32 m_flMinimumAttackSpeed; // offset 0xA74, size 0x4, align 4
    float32 m_flMaximumAttackSpeed; // offset 0xA78, size 0x4, align 4
    bool m_bIsDaynightCycleDisabled; // offset 0xA7C, size 0x1, align 1
    char _pad_0A7D[0x3]; // offset 0xA7D
    float32 m_flDaynightCycleAdvanceRate; // offset 0xA80, size 0x4, align 4
    bool m_bAreWeatherEffectsDisabled; // offset 0xA84, size 0x1, align 1
    bool m_bIsMinimapFogOfWarDisabled; // offset 0xA85, size 0x1, align 1
    bool m_bDisableHudFlip; // offset 0xA86, size 0x1, align 1
    bool m_bEnableFriendlyBuildingMoveTo; // offset 0xA87, size 0x1, align 1
    bool m_bIsDeathOverlayDisabled; // offset 0xA88, size 0x1, align 1
    bool m_bIsHudCombatEventsDisabled; // offset 0xA89, size 0x1, align 1
    char _pad_0A8A[0x6]; // offset 0xA8A
    CUtlString m_strDefaultStickyItem; // offset 0xA90, size 0x8, align 8
    CUtlString m_sCustomTerrainWeatherEffect; // offset 0xA98, size 0x8, align 8
    CUtlString m_strTPScrollSlotItemOverride; // offset 0xAA0, size 0x8, align 8
    float32 m_flStrengthDamage; // offset 0xAA8, size 0x4, align 4
    float32 m_flStrengthHP; // offset 0xAAC, size 0x4, align 4
    float32 m_flStrengthHPRegen; // offset 0xAB0, size 0x4, align 4
    float32 m_flAgilityDamage; // offset 0xAB4, size 0x4, align 4
    float32 m_flAgilityArmor; // offset 0xAB8, size 0x4, align 4
    float32 m_flAgilityAttackSpeed; // offset 0xABC, size 0x4, align 4
    float32 m_flAgilityMovementSpeedPercent; // offset 0xAC0, size 0x4, align 4
    float32 m_flIntelligenceDamage; // offset 0xAC4, size 0x4, align 4
    float32 m_flIntelligenceMana; // offset 0xAC8, size 0x4, align 4
    float32 m_flIntelligenceManaRegen; // offset 0xACC, size 0x4, align 4
    float32 m_flIntelligenceMres; // offset 0xAD0, size 0x4, align 4
    float32 m_flIntelligenceSpellAmpPercent; // offset 0xAD4, size 0x4, align 4
    float32 m_flStrengthMagicResistancePercent; // offset 0xAD8, size 0x4, align 4
    float32 m_flAttributeAllDamage; // offset 0xADC, size 0x4, align 4
    float32 m_flCreepLifestealFactor; // offset 0xAE0, size 0x4, align 4
    float32 m_flCreepSpellLifestealFactor; // offset 0xAE4, size 0x4, align 4
    float32 m_flDraftingHeroPickSelectTimeOverride; // offset 0xAE8, size 0x4, align 4
    float32 m_flDraftingBanningTimeOverride; // offset 0xAEC, size 0x4, align 4
    bool m_bPauseEnabled; // offset 0xAF0, size 0x1, align 1
    char _pad_0AF1[0x3]; // offset 0xAF1
    int32 m_iCustomScanMaxCharges; // offset 0xAF4, size 0x4, align 4
    float32 m_flCustomScanCooldown; // offset 0xAF8, size 0x4, align 4
    float32 m_flCustomGlyphCooldown; // offset 0xAFC, size 0x4, align 4
    int32 m_iCustomGlyphMaxCharges; // offset 0xB00, size 0x4, align 4
    float32 m_flCustomBackpackSwapCooldown; // offset 0xB04, size 0x4, align 4
    float32 m_flCustomBackpackCooldownPercent; // offset 0xB08, size 0x4, align 4
    bool m_bDefaultRuneSpawnLogic; // offset 0xB0C, size 0x1, align 1
    bool m_bEnableFreeCourierMode; // offset 0xB0D, size 0x1, align 1
    bool m_bAllowNeutralItemDrops; // offset 0xB0E, size 0x1, align 1
    bool m_bEnableNeutralStash; // offset 0xB0F, size 0x1, align 1
    bool m_bEnableNeutralStashTeamViewOnly; // offset 0xB10, size 0x1, align 1
    bool m_bEnableNeutralItemHideUndiscovered; // offset 0xB11, size 0x1, align 1
    bool m_bEnableSendToStash; // offset 0xB12, size 0x1, align 1
    bool m_bForceRightClickAttackDisabled; // offset 0xB13, size 0x1, align 1
    char _pad_0B14[0x4]; // offset 0xB14
    C_UtlVectorEmbeddedNetworkVar< CDOTACustomShopInfo > m_vecCustomShopInfo; // offset 0xB18, size 0x68, align 8
    bool m_bCanSellAnywhere; // offset 0xB80, size 0x1, align 1
    char _pad_0B81[0x3]; // offset 0xB81
    float32 m_flCameraNearZ; // offset 0xB84, size 0x4, align 4
    float32 m_flCameraFarZ; // offset 0xB88, size 0x4, align 4
    int32 m_nCustomRadiantScore; // offset 0xB8C, size 0x4, align 4
    int32 m_nCustomDireScore; // offset 0xB90, size 0x4, align 4
    bool m_bAbilityUpgradeWhitelistEnabled; // offset 0xB94, size 0x1, align 1
    char _pad_0B95[0x3]; // offset 0xB95
    C_NetworkUtlVectorBase< AbilityID_t > m_vecAbilityUpgradeWhitelist; // offset 0xB98, size 0x18, align 8
    bool m_bGiveFreeTPOnDeath; // offset 0xBB0, size 0x1, align 1
    char _pad_0BB1[0x3]; // offset 0xBB1
    int32 m_nInnateMeleeDamageBlockPct; // offset 0xBB4, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockAmount; // offset 0xBB8, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockPerLevelAmount; // offset 0xBBC, size 0x4, align 4
    float32 m_flWaterRuneSpawnInterval; // offset 0xBC0, size 0x4, align 4
    char _pad_0BC4[0x4]; // offset 0xBC4
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecBigHealthBarUnits; // offset 0xBC8, size 0x18, align 8
    char _pad_0BE0[0x18]; // offset 0xBE0
    uint32 m_nHUDVisibilityBitsPrevious; // offset 0xBF8, size 0x4, align 4
    char _pad_0BFC[0x4]; // offset 0xBFC
};
