#pragma once

class CDOTABaseGameMode : public CBaseEntity /*0x0*/  // sizeof 0xA80, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x4B0]; // offset 0x0
    CUtlString m_ForcedHUDSkin; // offset 0x4B0, size 0x8, align 8
    item_definition_index_t m_nForcedMusicPackItemDef; // offset 0x4B8, size 0x4, align 255
    char _pad_04BC[0xDC]; // offset 0x4BC
    item_definition_index_t m_nForcedAnnouncerPackItemDef; // offset 0x598, size 0x4, align 255
    char _pad_059C[0x1B4]; // offset 0x59C
    HeroID_t m_nCustomGameForceHeroSelectionId; // offset 0x750, size 0x4, align 255
    HeroFacetID_t m_nCustomGameForceHeroVariant; // offset 0x754, size 0x4, align 255
    bool m_bAlwaysShowPlayerInventory; // offset 0x758, size 0x1, align 1
    bool m_bGoldSoundDisabled; // offset 0x759, size 0x1, align 1
    bool m_bRecommendedItemsDisabled; // offset 0x75A, size 0x1, align 1
    bool m_bStickyItemDisabled; // offset 0x75B, size 0x1, align 1
    bool m_bStashPurchasingDisabled; // offset 0x75C, size 0x1, align 1
    bool m_bFogOfWarDisabled; // offset 0x75D, size 0x1, align 1
    bool m_bUseUnseenFOW; // offset 0x75E, size 0x1, align 1
    bool m_bUseCustomBuybackCost; // offset 0x75F, size 0x1, align 1
    bool m_bUseCustomBuybackCooldown; // offset 0x760, size 0x1, align 1
    bool m_bBuybackEnabled; // offset 0x761, size 0x1, align 1
    bool m_bUseTurboCouriers; // offset 0x762, size 0x1, align 1
    char _pad_0763[0x1]; // offset 0x763
    float32 m_flCameraDistanceOverride; // offset 0x764, size 0x4, align 4
    int32 m_nCameraSmoothCountOverride; // offset 0x768, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hOverrideSelectionEntity; // offset 0x76C, size 0x4, align 4
    bool m_bTopBarTeamValuesOverride; // offset 0x770, size 0x1, align 1
    bool m_bTopBarTeamValuesVisible; // offset 0x771, size 0x1, align 1
    char _pad_0772[0x2]; // offset 0x772
    int32 m_nTeamGoodGuysTopBarValue; // offset 0x774, size 0x4, align 4
    int32 m_nTeamBadGuysTopBarValue; // offset 0x778, size 0x4, align 4
    bool m_bAlwaysShowPlayerNames; // offset 0x77C, size 0x1, align 1
    bool m_bUseCustomHeroLevels; // offset 0x77D, size 0x1, align 1
    char _pad_077E[0x2]; // offset 0x77E
    CNetworkUtlVectorBase< int32 > m_nCustomXPRequiredToReachNextLevel; // offset 0x780, size 0x18, align 8
    bool m_bTowerBackdoorProtectionEnabled; // offset 0x798, size 0x1, align 1
    bool m_bBotThinkingEnabled; // offset 0x799, size 0x1, align 1
    bool m_bAnnouncerDisabled; // offset 0x79A, size 0x1, align 1
    bool m_bAnnouncerGameModeAnnounceDisabled; // offset 0x79B, size 0x1, align 1
    bool m_bDeathTipsDisabled; // offset 0x79C, size 0x1, align 1
    bool m_bFilterPlayerHeroAvailability; // offset 0x79D, size 0x1, align 1
    bool m_bKillingSpreeAnnouncerDisabled; // offset 0x79E, size 0x1, align 1
    char _pad_079F[0x1]; // offset 0x79F
    float32 m_flFixedRespawnTime; // offset 0x7A0, size 0x4, align 4
    float32 m_flBuybackCostScale; // offset 0x7A4, size 0x4, align 4
    float32 m_flRespawnTimeScale; // offset 0x7A8, size 0x4, align 4
    bool m_bLoseGoldOnDeath; // offset 0x7AC, size 0x1, align 1
    bool m_bKillableTombstones; // offset 0x7AD, size 0x1, align 1
    char _pad_07AE[0x2]; // offset 0x7AE
    uint32 m_nHUDVisibilityBits; // offset 0x7B0, size 0x4, align 4
    float32 m_flMinimumAttackSpeed; // offset 0x7B4, size 0x4, align 4
    float32 m_flMaximumAttackSpeed; // offset 0x7B8, size 0x4, align 4
    bool m_bIsDaynightCycleDisabled; // offset 0x7BC, size 0x1, align 1
    char _pad_07BD[0x3]; // offset 0x7BD
    float32 m_flDaynightCycleAdvanceRate; // offset 0x7C0, size 0x4, align 4
    bool m_bAreWeatherEffectsDisabled; // offset 0x7C4, size 0x1, align 1
    bool m_bIsMinimapFogOfWarDisabled; // offset 0x7C5, size 0x1, align 1
    bool m_bDisableHudFlip; // offset 0x7C6, size 0x1, align 1
    bool m_bEnableFriendlyBuildingMoveTo; // offset 0x7C7, size 0x1, align 1
    bool m_bIsDeathOverlayDisabled; // offset 0x7C8, size 0x1, align 1
    bool m_bIsHudCombatEventsDisabled; // offset 0x7C9, size 0x1, align 1
    char _pad_07CA[0x6]; // offset 0x7CA
    CUtlString m_strDefaultStickyItem; // offset 0x7D0, size 0x8, align 8
    CUtlString m_sCustomTerrainWeatherEffect; // offset 0x7D8, size 0x8, align 8
    CUtlString m_strTPScrollSlotItemOverride; // offset 0x7E0, size 0x8, align 8
    float32 m_flStrengthDamage; // offset 0x7E8, size 0x4, align 4
    float32 m_flStrengthHP; // offset 0x7EC, size 0x4, align 4
    float32 m_flStrengthHPRegen; // offset 0x7F0, size 0x4, align 4
    float32 m_flAgilityDamage; // offset 0x7F4, size 0x4, align 4
    float32 m_flAgilityArmor; // offset 0x7F8, size 0x4, align 4
    float32 m_flAgilityAttackSpeed; // offset 0x7FC, size 0x4, align 4
    float32 m_flAgilityMovementSpeedPercent; // offset 0x800, size 0x4, align 4
    float32 m_flIntelligenceDamage; // offset 0x804, size 0x4, align 4
    float32 m_flIntelligenceMana; // offset 0x808, size 0x4, align 4
    float32 m_flIntelligenceManaRegen; // offset 0x80C, size 0x4, align 4
    float32 m_flIntelligenceMres; // offset 0x810, size 0x4, align 4
    float32 m_flIntelligenceSpellAmpPercent; // offset 0x814, size 0x4, align 4
    float32 m_flStrengthMagicResistancePercent; // offset 0x818, size 0x4, align 4
    float32 m_flAttributeAllDamage; // offset 0x81C, size 0x4, align 4
    float32 m_flCreepLifestealFactor; // offset 0x820, size 0x4, align 4
    float32 m_flCreepSpellLifestealFactor; // offset 0x824, size 0x4, align 4
    float32 m_flDraftingHeroPickSelectTimeOverride; // offset 0x828, size 0x4, align 4
    float32 m_flDraftingBanningTimeOverride; // offset 0x82C, size 0x4, align 4
    bool m_bPauseEnabled; // offset 0x830, size 0x1, align 1
    char _pad_0831[0x3]; // offset 0x831
    int32 m_iCustomScanMaxCharges; // offset 0x834, size 0x4, align 4
    float32 m_flCustomScanCooldown; // offset 0x838, size 0x4, align 4
    float32 m_flCustomGlyphCooldown; // offset 0x83C, size 0x4, align 4
    int32 m_iCustomGlyphMaxCharges; // offset 0x840, size 0x4, align 4
    float32 m_flCustomBackpackSwapCooldown; // offset 0x844, size 0x4, align 4
    float32 m_flCustomBackpackCooldownPercent; // offset 0x848, size 0x4, align 4
    bool m_bDefaultRuneSpawnLogic; // offset 0x84C, size 0x1, align 1
    bool m_bEnableFreeCourierMode; // offset 0x84D, size 0x1, align 1
    bool m_bAllowNeutralItemDrops; // offset 0x84E, size 0x1, align 1
    bool m_bEnableNeutralStash; // offset 0x84F, size 0x1, align 1
    bool m_bEnableNeutralStashTeamViewOnly; // offset 0x850, size 0x1, align 1
    bool m_bEnableNeutralItemHideUndiscovered; // offset 0x851, size 0x1, align 1
    bool m_bEnableSendToStash; // offset 0x852, size 0x1, align 1
    bool m_bForceRightClickAttackDisabled; // offset 0x853, size 0x1, align 1
    char _pad_0854[0x4]; // offset 0x854
    CUtlVectorEmbeddedNetworkVar< CDOTACustomShopInfo > m_vecCustomShopInfo; // offset 0x858, size 0x68, align 8
    bool m_bCanSellAnywhere; // offset 0x8C0, size 0x1, align 1
    char _pad_08C1[0x3]; // offset 0x8C1
    float32 m_flCameraNearZ; // offset 0x8C4, size 0x4, align 4
    float32 m_flCameraFarZ; // offset 0x8C8, size 0x4, align 4
    int32 m_nCustomRadiantScore; // offset 0x8CC, size 0x4, align 4
    int32 m_nCustomDireScore; // offset 0x8D0, size 0x4, align 4
    bool m_bAbilityUpgradeWhitelistEnabled; // offset 0x8D4, size 0x1, align 1
    char _pad_08D5[0x3]; // offset 0x8D5
    CNetworkUtlVectorBase< AbilityID_t > m_vecAbilityUpgradeWhitelist; // offset 0x8D8, size 0x18, align 8
    bool m_bGiveFreeTPOnDeath; // offset 0x8F0, size 0x1, align 1
    char _pad_08F1[0x3]; // offset 0x8F1
    int32 m_nInnateMeleeDamageBlockPct; // offset 0x8F4, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockAmount; // offset 0x8F8, size 0x4, align 4
    int32 m_nInnateMeleeDamageBlockPerLevelAmount; // offset 0x8FC, size 0x4, align 4
    float32 m_flWaterRuneSpawnInterval; // offset 0x900, size 0x4, align 4
    char _pad_0904[0x4]; // offset 0x904
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecBigHealthBarUnits; // offset 0x908, size 0x18, align 8
    char _pad_0920[0x30]; // offset 0x920
    bool m_bSelectionGoldPenaltyEnabled; // offset 0x950, size 0x1, align 1
    bool m_bRemoveIllusionsOnDeath; // offset 0x951, size 0x1, align 1
    bool m_bRandomHeroBonusItemGrantDisabled; // offset 0x952, size 0x1, align 1
    bool m_bDisableClumpingBehaviorByDefault; // offset 0x953, size 0x1, align 1
    bool[10] m_bRuneTypeEnabled; // offset 0x954, size 0xA, align 1
    bool m_bOverrideBotLateGame; // offset 0x95E, size 0x1, align 1
    bool m_bBotsAlwaysPushWithHuman; // offset 0x95F, size 0x1, align 1
    bool m_bBotsInLateGame; // offset 0x960, size 0x1, align 1
    char _pad_0961[0x3]; // offset 0x961
    int32 m_nBotMaxPushTier; // offset 0x964, size 0x4, align 4
    float32 m_flFountainPercentageHealthRegen; // offset 0x968, size 0x4, align 4
    float32 m_flFountainPercentageManaRegen; // offset 0x96C, size 0x4, align 4
    float32 m_flFountainConstantManaRegen; // offset 0x970, size 0x4, align 4
    float32 m_flPowerRuneSpawnInterval; // offset 0x974, size 0x4, align 4
    float32 m_flBountyRuneSpawnInterval; // offset 0x978, size 0x4, align 4
    float32 m_flXPRuneSpawnInterval; // offset 0x97C, size 0x4, align 4
    float32 m_flThinkInterval; // offset 0x980, size 0x4, align 4
    int32 m_nForcedHeroCapOnReset; // offset 0x984, size 0x4, align 4
    char _pad_0988[0xF8]; // offset 0x988
};
