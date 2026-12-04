#pragma once

class CDOTABaseGameMode : public CBaseEntity /*0x0*/  // sizeof 0xD60, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x790]; // offset 0x0
    CUtlString m_ForcedHUDSkin; // offset 0x790, size 0x8, align 8
    item_definition_index_t m_nForcedMusicPackItemDef; // offset 0x798, size 0x4, align 255
    char _pad_079C[0xDC]; // offset 0x79C
    item_definition_index_t m_nForcedAnnouncerPackItemDef; // offset 0x878, size 0x4, align 255
    char _pad_087C[0x1B4]; // offset 0x87C
    HeroID_t m_nCustomGameForceHeroSelectionId; // offset 0xA30, size 0x4, align 255
    HeroFacetID_t m_nCustomGameForceHeroVariant; // offset 0xA34, size 0x4, align 255
    bool m_bAlwaysShowPlayerInventory; // offset 0xA38, size 0x1, align 1
    bool m_bGoldSoundDisabled; // offset 0xA39, size 0x1, align 1
    bool m_bRecommendedItemsDisabled; // offset 0xA3A, size 0x1, align 1
    bool m_bStickyItemDisabled; // offset 0xA3B, size 0x1, align 1
    bool m_bStashPurchasingDisabled; // offset 0xA3C, size 0x1, align 1
    bool m_bFogOfWarDisabled; // offset 0xA3D, size 0x1, align 1
    bool m_bUseUnseenFOW; // offset 0xA3E, size 0x1, align 1
    bool m_bUseCustomBuybackCost; // offset 0xA3F, size 0x1, align 1
    bool m_bUseCustomBuybackCooldown; // offset 0xA40, size 0x1, align 1
    bool m_bBuybackEnabled; // offset 0xA41, size 0x1, align 1
    bool m_bUseTurboCouriers; // offset 0xA42, size 0x1, align 1
    char _pad_0A43[0x1]; // offset 0xA43
    float32 m_flCameraDistanceOverride; // offset 0xA44, size 0x4, align 4
    int32 m_nCameraSmoothCountOverride; // offset 0xA48, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hOverrideSelectionEntity; // offset 0xA4C, size 0x4, align 4
    bool m_bTopBarTeamValuesOverride; // offset 0xA50, size 0x1, align 1
    bool m_bTopBarTeamValuesVisible; // offset 0xA51, size 0x1, align 1
    char _pad_0A52[0x2]; // offset 0xA52
    int32 m_nTeamGoodGuysTopBarValue; // offset 0xA54, size 0x4, align 4
    int32 m_nTeamBadGuysTopBarValue; // offset 0xA58, size 0x4, align 4
    bool m_bAlwaysShowPlayerNames; // offset 0xA5C, size 0x1, align 1
    bool m_bUseCustomHeroLevels; // offset 0xA5D, size 0x1, align 1
    char _pad_0A5E[0x2]; // offset 0xA5E
    CNetworkUtlVectorBase< int32 > m_nCustomXPRequiredToReachNextLevel; // offset 0xA60, size 0x18, align 8
    bool m_bTowerBackdoorProtectionEnabled; // offset 0xA78, size 0x1, align 1
    bool m_bBotThinkingEnabled; // offset 0xA79, size 0x1, align 1
    bool m_bAnnouncerDisabled; // offset 0xA7A, size 0x1, align 1
    bool m_bAnnouncerGameModeAnnounceDisabled; // offset 0xA7B, size 0x1, align 1
    bool m_bDeathTipsDisabled; // offset 0xA7C, size 0x1, align 1
    bool m_bFilterPlayerHeroAvailability; // offset 0xA7D, size 0x1, align 1
    bool m_bKillingSpreeAnnouncerDisabled; // offset 0xA7E, size 0x1, align 1
    char _pad_0A7F[0x1]; // offset 0xA7F
    float32 m_flFixedRespawnTime; // offset 0xA80, size 0x4, align 4
    float32 m_flBuybackCostScale; // offset 0xA84, size 0x4, align 4
    float32 m_flRespawnTimeScale; // offset 0xA88, size 0x4, align 4
    bool m_bLoseGoldOnDeath; // offset 0xA8C, size 0x1, align 1
    bool m_bKillableTombstones; // offset 0xA8D, size 0x1, align 1
    char _pad_0A8E[0x2]; // offset 0xA8E
    uint32 m_nHUDVisibilityBits; // offset 0xA90, size 0x4, align 4
    float32 m_flMinimumAttackSpeed; // offset 0xA94, size 0x4, align 4
    float32 m_flMaximumAttackSpeed; // offset 0xA98, size 0x4, align 4
    bool m_bIsDaynightCycleDisabled; // offset 0xA9C, size 0x1, align 1
    char _pad_0A9D[0x3]; // offset 0xA9D
    float32 m_flDaynightCycleAdvanceRate; // offset 0xAA0, size 0x4, align 4
    bool m_bAreWeatherEffectsDisabled; // offset 0xAA4, size 0x1, align 1
    bool m_bIsMinimapFogOfWarDisabled; // offset 0xAA5, size 0x1, align 1
    bool m_bDisableHudFlip; // offset 0xAA6, size 0x1, align 1
    bool m_bEnableFriendlyBuildingMoveTo; // offset 0xAA7, size 0x1, align 1
    bool m_bIsDeathOverlayDisabled; // offset 0xAA8, size 0x1, align 1
    bool m_bIsHudCombatEventsDisabled; // offset 0xAA9, size 0x1, align 1
    char _pad_0AAA[0x6]; // offset 0xAAA
    CUtlString m_strDefaultStickyItem; // offset 0xAB0, size 0x8, align 8
    CUtlString m_sCustomTerrainWeatherEffect; // offset 0xAB8, size 0x8, align 8
    CUtlString m_strTPScrollSlotItemOverride; // offset 0xAC0, size 0x8, align 8
    float32 m_flStrengthDamage; // offset 0xAC8, size 0x4, align 4
    float32 m_flStrengthHP; // offset 0xACC, size 0x4, align 4
    float32 m_flStrengthHPRegen; // offset 0xAD0, size 0x4, align 4
    float32 m_flAgilityDamage; // offset 0xAD4, size 0x4, align 4
    float32 m_flAgilityArmor; // offset 0xAD8, size 0x4, align 4
    float32 m_flAgilityAttackSpeed; // offset 0xADC, size 0x4, align 4
    float32 m_flAgilityMovementSpeedPercent; // offset 0xAE0, size 0x4, align 4
    float32 m_flIntelligenceDamage; // offset 0xAE4, size 0x4, align 4
    float32 m_flIntelligenceMana; // offset 0xAE8, size 0x4, align 4
    float32 m_flIntelligenceManaRegen; // offset 0xAEC, size 0x4, align 4
    float32 m_flIntelligenceMres; // offset 0xAF0, size 0x4, align 4
    float32 m_flIntelligenceSpellAmpPercent; // offset 0xAF4, size 0x4, align 4
    float32 m_flStrengthMagicResistancePercent; // offset 0xAF8, size 0x4, align 4
    float32 m_flAttributeAllDamage; // offset 0xAFC, size 0x4, align 4
    float32 m_flCreepLifestealFactor; // offset 0xB00, size 0x4, align 4
    float32 m_flCreepSpellLifestealFactor; // offset 0xB04, size 0x4, align 4
    float32 m_flDraftingHeroPickSelectTimeOverride; // offset 0xB08, size 0x4, align 4
    float32 m_flDraftingBanningTimeOverride; // offset 0xB0C, size 0x4, align 4
    bool m_bPauseEnabled; // offset 0xB10, size 0x1, align 1
    char _pad_0B11[0x3]; // offset 0xB11
    int32 m_iCustomScanMaxCharges; // offset 0xB14, size 0x4, align 4
    float32 m_flCustomScanCooldown; // offset 0xB18, size 0x4, align 4
    float32 m_flCustomGlyphCooldown; // offset 0xB1C, size 0x4, align 4
    int32 m_iCustomGlyphMaxCharges; // offset 0xB20, size 0x4, align 4
    float32 m_flCustomBackpackSwapCooldown; // offset 0xB24, size 0x4, align 4
    float32 m_flCustomBackpackCooldownPercent; // offset 0xB28, size 0x4, align 4
    bool m_bDefaultRuneSpawnLogic; // offset 0xB2C, size 0x1, align 1
    bool m_bEnableFreeCourierMode; // offset 0xB2D, size 0x1, align 1
    bool m_bAllowNeutralItemDrops; // offset 0xB2E, size 0x1, align 1
    bool m_bEnableNeutralStash; // offset 0xB2F, size 0x1, align 1
    bool m_bEnableNeutralStashTeamViewOnly; // offset 0xB30, size 0x1, align 1
    bool m_bEnableNeutralItemHideUndiscovered; // offset 0xB31, size 0x1, align 1
    bool m_bEnableSendToStash; // offset 0xB32, size 0x1, align 1
    bool m_bForceRightClickAttackDisabled; // offset 0xB33, size 0x1, align 1
    char _pad_0B34[0x4]; // offset 0xB34
    CUtlVectorEmbeddedNetworkVar< CDOTACustomShopInfo > m_vecCustomShopInfo; // offset 0xB38, size 0x68, align 8
    bool m_bCanSellAnywhere; // offset 0xBA0, size 0x1, align 1
    char _pad_0BA1[0x3]; // offset 0xBA1
    float32 m_flCameraNearZ; // offset 0xBA4, size 0x4, align 4
    float32 m_flCameraFarZ; // offset 0xBA8, size 0x4, align 4
    int32 m_nCustomRadiantScore; // offset 0xBAC, size 0x4, align 4
    int32 m_nCustomDireScore; // offset 0xBB0, size 0x4, align 4
    bool m_bAbilityUpgradeWhitelistEnabled; // offset 0xBB4, size 0x1, align 1
    char _pad_0BB5[0x3]; // offset 0xBB5
    CNetworkUtlVectorBase< AbilityID_t > m_vecAbilityUpgradeWhitelist; // offset 0xBB8, size 0x18, align 8
    bool m_bGiveFreeTPOnDeath; // offset 0xBD0, size 0x1, align 1
    char _pad_0BD1[0x3]; // offset 0xBD1
    int32 m_nInnateMeleeDamageBlockPct; // offset 0xBD4, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockAmount; // offset 0xBD8, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockPerLevelAmount; // offset 0xBDC, size 0x4, align 4
    float32 m_flWaterRuneSpawnInterval; // offset 0xBE0, size 0x4, align 4
    char _pad_0BE4[0x4]; // offset 0xBE4
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecBigHealthBarUnits; // offset 0xBE8, size 0x18, align 8
    char _pad_0C00[0x30]; // offset 0xC00
    bool m_bSelectionGoldPenaltyEnabled; // offset 0xC30, size 0x1, align 1
    bool m_bRemoveIllusionsOnDeath; // offset 0xC31, size 0x1, align 1
    bool m_bRandomHeroBonusItemGrantDisabled; // offset 0xC32, size 0x1, align 1
    bool m_bDisableClumpingBehaviorByDefault; // offset 0xC33, size 0x1, align 1
    bool[10] m_bRuneTypeEnabled; // offset 0xC34, size 0xA, align 1
    bool m_bOverrideBotLateGame; // offset 0xC3E, size 0x1, align 1
    bool m_bBotsAlwaysPushWithHuman; // offset 0xC3F, size 0x1, align 1
    bool m_bBotsInLateGame; // offset 0xC40, size 0x1, align 1
    char _pad_0C41[0x3]; // offset 0xC41
    int32 m_nBotMaxPushTier; // offset 0xC44, size 0x4, align 4
    float32 m_flFountainPercentageHealthRegen; // offset 0xC48, size 0x4, align 4
    float32 m_flFountainPercentageManaRegen; // offset 0xC4C, size 0x4, align 4
    float32 m_flFountainConstantManaRegen; // offset 0xC50, size 0x4, align 4
    float32 m_flPowerRuneSpawnInterval; // offset 0xC54, size 0x4, align 4
    float32 m_flBountyRuneSpawnInterval; // offset 0xC58, size 0x4, align 4
    float32 m_flXPRuneSpawnInterval; // offset 0xC5C, size 0x4, align 4
    float32 m_flThinkInterval; // offset 0xC60, size 0x4, align 4
    int32 m_nForcedHeroCapOnReset; // offset 0xC64, size 0x4, align 4
    char _pad_0C68[0xF8]; // offset 0xC68
};
