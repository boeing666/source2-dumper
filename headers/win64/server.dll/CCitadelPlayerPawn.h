#pragma once

class CCitadelPlayerPawn : public CCitadelPlayerPawnBase /*0x0*/  // sizeof 0x2200, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0xDB0]; // offset 0x0
    int32[43] m_arrGoldSources; // offset 0xDB0, size 0xAC, align 4
    QAngle m_angClientCamera; // offset 0xE5C, size 0xC, align 4
    QAngle m_angEyeAngles; // offset 0xE68, size 0xC, align 4
    QAngle m_angLockedEyeAngles; // offset 0xE74, size 0xC, align 4
    bool m_bIgnoringZoom; // offset 0xE80, size 0x1, align 1
    char _pad_0E81[0x3]; // offset 0xE81
    int32 m_nLevel; // offset 0xE84, size 0x4, align 4
    int32[6] m_nCurrencies; // offset 0xE88, size 0x18, align 4
    int32[6] m_nSpentCurrencies; // offset 0xEA0, size 0x18, align 4
    int32 m_nNumHeroChangesUsed; // offset 0xEB8, size 0x4, align 4
    GameTime_t m_flRespawnTime; // offset 0xEBC, size 0x4, align 255
    GameTime_t m_flLastSpawnTime; // offset 0xEC0, size 0x4, align 255
    bool m_bInRegenerationZone; // offset 0xEC4, size 0x1, align 1
    bool m_bInItemShopZone; // offset 0xEC5, size 0x1, align 1
    bool m_bInHideoutZone; // offset 0xEC6, size 0x1, align 1
    char _pad_0EC7[0x1]; // offset 0xEC7
    int32 m_nLastEnteredTunnelID; // offset 0xEC8, size 0x4, align 4
    char _pad_0ECC[0x4]; // offset 0xECC
    CNetworkUtlVectorBase< CUtlStringToken > m_vecFullSellPriceItems; // offset 0xED0, size 0x18, align 8
    CNetworkUtlVectorBase< FullSellPriceAbilityUpgrades_t > m_vecFullSellPriceAbilityUpgrades; // offset 0xEE8, size 0x60, align 8
    CNetworkUtlVectorBase< CUtlStringToken > m_vecQuickbuyQueue; // offset 0xF48, size 0x18, align 8
    char _pad_0F60[0x18]; // offset 0xF60
    CNetworkUtlVectorBase< CUtlStringToken > m_vecQuickbuySellQueue; // offset 0xF78, size 0x18, align 8
    bool m_bQuickbuyAutoPurchase; // offset 0xF90, size 0x1, align 1
    char _pad_0F91[0x3]; // offset 0xF91
    CUtlStringToken m_unQuickbuyAutoPurchaseRequest; // offset 0xF94, size 0x4, align 4
    bool m_bQuickbuyAutoQueueBuild; // offset 0xF98, size 0x1, align 1
    char _pad_0F99[0x2F]; // offset 0xF99
    CNetworkUtlVectorBase< CUtlStringToken > m_vecRestrictedToItems; // offset 0xFC8, size 0x18, align 8
    HeroBuildID_t m_unHeroBuildID; // offset 0xFE0, size 0x4, align 255
    CHandle< CBaseEntity > m_hViewEntityForObserver; // offset 0xFE4, size 0x4, align 4
    bool m_bNetworkDisconnected; // offset 0xFE8, size 0x1, align 1
    bool m_bLearningAbility; // offset 0xFE9, size 0x1, align 1
    char _pad_0FEA[0x2]; // offset 0xFEA
    int32 m_nFlashStartTick; // offset 0xFEC, size 0x4, align 4
    int32 m_nFlashMaxStartTick; // offset 0xFF0, size 0x4, align 4
    int32 m_nFlashFadeStartTick; // offset 0xFF4, size 0x4, align 4
    int32 m_nFlashEndTick; // offset 0xFF8, size 0x4, align 4
    int8 m_nFlashMaxAlpha; // offset 0xFFC, size 0x1, align 1
    char _pad_0FFD[0x3]; // offset 0xFFD
    int32 m_nDeducedLane; // offset 0x1000, size 0x4, align 4
    CPlayerSlot m_hEnemyPlayerPrimaryAimTarget; // offset 0x1004, size 0x4, align 4
    uint64 m_iEnemyPlayerAimTargetBitVec; // offset 0x1008, size 0x8, align 8
    ItemDraftRoundState_t m_ItemDraftRoundState; // offset 0x1010, size 0x88, align 255
    int32 m_nStreetBrawlCorruptionsAvailable; // offset 0x1098, size 0x4, align 4
    char _pad_109C[0x1C]; // offset 0x109C
    GameTime_t m_tLastRevealTime; // offset 0x10B8, size 0x4, align 255
    GameTime_t m_tLastPlayerRevealTime; // offset 0x10BC, size 0x4, align 255
    bool m_bDismissedReportCard; // offset 0x10C0, size 0x1, align 1
    char _pad_10C1[0x3]; // offset 0x10C1
    float32 m_flCurrentHealingAmount; // offset 0x10C4, size 0x4, align 4
    CHandle< CCitadelBaseAbility > m_hAbilityRequiresDebounce; // offset 0x10C8, size 0x4, align 4
    char _pad_10CC[0x4]; // offset 0x10CC
    CCitadelAbilityComponent m_CCitadelAbilityComponent; // offset 0x10D0, size 0x270, align 255
    CCitadelHeroComponent m_CCitadelHeroComponent; // offset 0x1340, size 0x40, align 255
    CCitadelRegenComponent m_CCitadelRegenComponent; // offset 0x1380, size 0x160, align 255
    CCitadelMinimapComponent m_CCitadelMinimapComponent; // offset 0x14E0, size 0x20, align 255
    bool m_bHasShopOpen; // offset 0x1500, size 0x1, align 1
    char _pad_1501[0x3]; // offset 0x1501
    ECitadelPingLocation_t m_eCurrentPingLocation; // offset 0x1504, size 0x4, align 4
    char _pad_1508[0x6C0]; // offset 0x1508
    float32 m_flLastRegenThinkTime; // offset 0x1BC8, size 0x4, align 4
    char _pad_1BCC[0x3C]; // offset 0x1BCC
    int32 m_nBulletsFiredAtUs; // offset 0x1C08, size 0x4, align 4
    int32 m_nBulletsHitOnUs; // offset 0x1C0C, size 0x4, align 4
    int32 m_nHeadshotsOnUs; // offset 0x1C10, size 0x4, align 4
    GameTime_t m_flLastGameStatsRecorded; // offset 0x1C14, size 0x4, align 255
    float32 m_flUnusedGoldRemainder; // offset 0x1C18, size 0x4, align 4
    float32 m_flUnusedAbilityRemainder; // offset 0x1C1C, size 0x4, align 4
    int32 m_nBulletsFiredAtEnemyHeroes; // offset 0x1C20, size 0x4, align 4
    int32 m_nBulletsHitOnEnemyHeroes; // offset 0x1C24, size 0x4, align 4
    int32 m_nHeadshotsOnEnemyHeroes; // offset 0x1C28, size 0x4, align 4
    int32 m_nLuckyShotsOnEnemyHeroes; // offset 0x1C2C, size 0x4, align 4
    int32 m_nBulletsHitOnImmobileEnemyHeroes; // offset 0x1C30, size 0x4, align 4
    int32 m_nHeadshotsOnImmobileEnemyHeroes; // offset 0x1C34, size 0x4, align 4
    CHandle< CBaseEntity > m_hEnemyHeroClientAimedAtAttackTime; // offset 0x1C38, size 0x4, align 4
    bool m_bHasOverrideSpawnPos; // offset 0x1C3C, size 0x1, align 1
    char _pad_1C3D[0x3]; // offset 0x1C3D
    VectorWS m_vecOverrideSpawnPos; // offset 0x1C40, size 0xC, align 4
    int32 m_iTrooperWaveEventCount; // offset 0x1C4C, size 0x4, align 4
    int32 m_iTrooperWaveNumber; // offset 0x1C50, size 0x4, align 4
    int32 m_iPrevTrooperWaveEventCount; // offset 0x1C54, size 0x4, align 4
    int32 m_iPrevTrooperWaveNumber; // offset 0x1C58, size 0x4, align 4
    bool m_bHasStartedPlaying; // offset 0x1C5C, size 0x1, align 1
    char _pad_1C5D[0x3]; // offset 0x1C5D
    CHandle< CBaseEntity > m_hRevengeTarget; // offset 0x1C60, size 0x4, align 4
    char _pad_1C64[0x10]; // offset 0x1C64
    GameTime_t m_flLastHurtTimeByEnemyHero; // offset 0x1C74, size 0x4, align 255
    GameTime_t m_flLastHurtByNeutral; // offset 0x1C78, size 0x4, align 255
    GameTime_t m_flLastHurtByEnemyNPC; // offset 0x1C7C, size 0x4, align 255
    GameTime_t m_flLastTimeLookedAtByDirector; // offset 0x1C80, size 0x4, align 255
    char _pad_1C84[0x4]; // offset 0x1C84
    CTakeDamageResult m_ragdollDamage; // offset 0x1C88, size 0x68, align 8
    char _pad_1CF0[0x60]; // offset 0x1CF0
    CCitadelRecentDamage m_sInCombat; // offset 0x1D50, size 0x18, align 255
    CCitadelRecentDamage m_sPlayerDamageTaken; // offset 0x1D68, size 0x18, align 255
    CCitadelRecentDamage m_sPlayerDamageDealt; // offset 0x1D80, size 0x18, align 255
    char _pad_1D98[0xBC]; // offset 0x1D98
    CMsgLaneColor m_eZipLineLaneColor; // offset 0x1E54, size 0x4, align 4
    CEntityIndex m_nMapDistrictTrigger; // offset 0x1E58, size 0x4, align 4
    int8 m_nMapDistrictLocation; // offset 0x1E5C, size 0x1, align 1
    bool m_bCanBecomeRagdoll; // offset 0x1E5D, size 0x1, align 1
    char _pad_1E5E[0x2]; // offset 0x1E5E
    float32 m_blindUntilTime; // offset 0x1E60, size 0x4, align 4
    float32 m_blindStartTime; // offset 0x1E64, size 0x4, align 4
    int8 m_nSuccessiveDucks; // offset 0x1E68, size 0x1, align 1
    char _pad_1E69[0x3]; // offset 0x1E69
    GameTime_t m_flLastDuckTime; // offset 0x1E6C, size 0x4, align 255
    GameTime_t m_flPredTimeSlowedStart; // offset 0x1E70, size 0x4, align 255
    GameTime_t m_flPredTimeSlowedEnd; // offset 0x1E74, size 0x4, align 255
    float32 m_flPredSlowSpeed; // offset 0x1E78, size 0x4, align 4
    GameTime_t[4] m_flTimeSlowedStart; // offset 0x1E7C, size 0x10, align 4
    GameTime_t[4] m_flTimeSlowedEnd; // offset 0x1E8C, size 0x10, align 4
    float32[4] m_flSlowSpeed; // offset 0x1E9C, size 0x10, align 4
    GameTime_t m_flForceInCombatAnimsUntilTime; // offset 0x1EAC, size 0x4, align 255
    bool[4] m_arrPreventAbilityLearning; // offset 0x1EB0, size 0x4, align 1
    int32 m_iCurSlowSlot; // offset 0x1EB4, size 0x4, align 4
    char _pad_1EB8[0x4]; // offset 0x1EB8
    ParticleIndex_t m_nRespawnParticleIndex; // offset 0x1EBC, size 0x4, align 255
    ParticleIndex_t m_nShoppingParticle; // offset 0x1EC0, size 0x4, align 255
    char _pad_1EC4[0x2C]; // offset 0x1EC4
    CCitadelPlayerBot* m_pBot; // offset 0x1EF0, size 0x8, align 8
    char _pad_1EF8[0x280]; // offset 0x1EF8
    bool m_bLocoLeanTriggeredForDirection; // offset 0x2178, size 0x1, align 1
    bool m_bLocoRunToStopCanTrigger; // offset 0x2179, size 0x1, align 1
    char _pad_217A[0x2]; // offset 0x217A
    float32 m_flCrouchFraction; // offset 0x217C, size 0x4, align 4
    float32 m_flCrouchSpeed; // offset 0x2180, size 0x4, align 4
    GameTime_t m_fidgetTime; // offset 0x2184, size 0x4, align 255
    Vector m_vShootTestOffsetStanding; // offset 0x2188, size 0xC, align 4
    Vector m_vShootTestOffsetCrouching; // offset 0x2194, size 0xC, align 4
    GameTime_t m_leanStartTime; // offset 0x21A0, size 0x4, align 255
    char _pad_21A4[0x8]; // offset 0x21A4
    GameTick_t m_nLastUnpredictableMovementTick; // offset 0x21AC, size 0x4, align 255
    char _pad_21B0[0x50]; // offset 0x21B0
};
