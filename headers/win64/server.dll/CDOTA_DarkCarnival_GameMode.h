#pragma once

class CDOTA_DarkCarnival_GameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0x2020, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xAA8]; // offset 0x0
    CNetworkUtlVectorBase< uint32 > m_vecLoadingSpawnGroups; // offset 0xAA8, size 0x18, align 8
    int32 m_nCurrentRoundNumber; // offset 0xAC0, size 0x4, align 4
    DarkCarnivalEncounterID_t m_nCurrentEncounterID; // offset 0xAC4, size 0x4, align 255
    CUtlString m_sMinimapName; // offset 0xAC8, size 0x8, align 8
    VectorWS m_vMinimapCenter; // offset 0xAD0, size 0xC, align 4
    Vector2D m_vMinimapRoomSize; // offset 0xADC, size 0x8, align 4
    int32 m_nPhaseTimeLeft; // offset 0xAE4, size 0x4, align 4
    int32 m_nNumEnemies; // offset 0xAE8, size 0x4, align 4
    int32 m_nNumBreakables; // offset 0xAEC, size 0x4, align 4
    int32 m_nXPRewarded; // offset 0xAF0, size 0x4, align 4
    int32 m_nGoldRewarded; // offset 0xAF4, size 0x4, align 4
    int32 m_nRoundScore; // offset 0xAF8, size 0x4, align 4
    int32 m_nRoundMaxScore; // offset 0xAFC, size 0x4, align 4
    int32 m_nEnemiesKilled; // offset 0xB00, size 0x4, align 4
    int32 m_nRandomSeed; // offset 0xB04, size 0x4, align 4
    float32 m_flCombatGoldRoundedUpExcess; // offset 0xB08, size 0x4, align 4
    float32 m_flCombatXPRoundedUpExcess; // offset 0xB0C, size 0x4, align 4
    int32 m_nCombatGoldRollover; // offset 0xB10, size 0x4, align 4
    int32 m_nCombatXPRollover; // offset 0xB14, size 0x4, align 4
    int32 m_nCombatGoldRolledOverIntoRound; // offset 0xB18, size 0x4, align 4
    int32 m_nCombatXPRolledOverIntoRound; // offset 0xB1C, size 0x4, align 4
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecBosses; // offset 0xB20, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStolenItemCarriers; // offset 0xB38, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xB50, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_Item > > m_vecStolenItems; // offset 0xB68, size 0x18, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xB80, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xBE8, size 0x68, align 8
    CHandle< CDOTA_BaseNPC > m_hBossIntroTarget; // offset 0xC50, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xC54, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xC58, size 0x1, align 1
    char _pad_0C59[0x3]; // offset 0xC59
    float32 m_flBossIntroCameraBlendDuration; // offset 0xC5C, size 0x4, align 4
    bool m_bBossCinematicShowBossBar; // offset 0xC60, size 0x1, align 1
    char _pad_0C61[0x3]; // offset 0xC61
    GameTime_t m_flBossIntroStartTime; // offset 0xC64, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xC68, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xC74, size 0x4, align 4
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xC78, size 0x68, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xCE0, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xCF8, size 0x4, align 4
    CHandle< CBaseEntity > m_hOptionalObjectiveLogic; // offset 0xCFC, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xD00, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xD04, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0xF04, size 0x200, align 4
    char _pad_1104[0x4]; // offset 0x1104
    CNetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x1108, size 0x18, align 8
    CNetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x1120, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x1138, size 0x1, align 1
    char _pad_1139[0x2F]; // offset 0x1139
    int32 m_nEnemiesSpawnedThisRound; // offset 0x1168, size 0x4, align 4
    char _pad_116C[0x7C]; // offset 0x116C
    float32 m_flFractionalEnemyReduction; // offset 0x11E8, size 0x4, align 4
    char _pad_11EC[0x7C]; // offset 0x11EC
    bool m_bInitialSpawnEnemiesAggroed; // offset 0x1268, size 0x1, align 1
    char _pad_1269[0x167]; // offset 0x1269
    bool m_bPostGameReportValid; // offset 0x13D0, size 0x1, align 1
    bool m_bPostGameVictory; // offset 0x13D1, size 0x1, align 1
    bool m_bPostGameFirstFormVictory; // offset 0x13D2, size 0x1, align 1
    char _pad_13D3[0x1]; // offset 0x13D3
    int32 m_nPostGameRoundsPlayed; // offset 0x13D4, size 0x4, align 4
    int32 m_nPostGameAscensionLevel; // offset 0x13D8, size 0x4, align 4
    char _pad_13DC[0x4C]; // offset 0x13DC
    int32 m_nEnemiesKilledThisGame; // offset 0x1428, size 0x4, align 4
    int32 m_nEnemiesSpawnedThisGame; // offset 0x142C, size 0x4, align 4
    int32 m_nGoldRewardedThisGame; // offset 0x1430, size 0x4, align 4
    int32 m_nXPRewardedThisGame; // offset 0x1434, size 0x4, align 4
    int32 m_nGoldPoolThisGame; // offset 0x1438, size 0x4, align 4
    int32 m_nXPPoolThisGame; // offset 0x143C, size 0x4, align 4
    int32 m_nRoundsPlayedThisGame; // offset 0x1440, size 0x4, align 4
    bool m_bFirstFormTicketsGranted; // offset 0x1444, size 0x1, align 1
    bool m_bSecondFormTicketsGranted; // offset 0x1445, size 0x1, align 1
    bool m_bAscensionUnlockTicketsGranted; // offset 0x1446, size 0x1, align 1
    bool m_bHeroAvailabilityHasEventData; // offset 0x1447, size 0x1, align 1
    char _pad_1448[0x258]; // offset 0x1448
    bool m_bCogliacciFirstFormDefeated; // offset 0x16A0, size 0x1, align 1
    bool m_bAdvanceGameState; // offset 0x16A1, size 0x1, align 1
    char _pad_16A2[0x2]; // offset 0x16A2
    GameTime_t m_flGameStateStartTime; // offset 0x16A4, size 0x4, align 255
    float32 m_flAirlockButtonTimerProgress; // offset 0x16A8, size 0x4, align 4
    GameTime_t m_flAirlockButtonTimerLastUpdateTime; // offset 0x16AC, size 0x4, align 255
    bool m_bEventRoundSetupForced; // offset 0x16B0, size 0x1, align 1
    bool m_bBossAggroPending; // offset 0x16B1, size 0x1, align 1
    char _pad_16B2[0x6]; // offset 0x16B2
    CUtlOrderedMap< int32, DarkCarnivalEncounterID_t > m_mapSelectedEncounterIDs; // offset 0x16B8, size 0x28, align 8
    CUtlOrderedMap< int32, DarkCarnivalMapID_t > m_mapRoundMapIDs; // offset 0x16E0, size 0x28, align 8
    char _pad_1708[0x4]; // offset 0x1708
    CHandle< CDOTA_BaseNPC > m_hAirlockEntranceIndicator; // offset 0x170C, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecCurrentAirlockEventNPCs; // offset 0x1710, size 0x18, align 8
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGlobalGameAttributes; // offset 0x1728, size 0x28, align 8
    char _pad_1750[0x38]; // offset 0x1750
    bool m_bBossIntroPlayed; // offset 0x1788, size 0x1, align 1
    char _pad_1789[0x3]; // offset 0x1789
    int32 m_nBossBattleMusicTrack; // offset 0x178C, size 0x4, align 4
    int32 m_nPreviousBossBattleMusicTrack; // offset 0x1790, size 0x4, align 4
    bool m_bRoshanMusicPlaying; // offset 0x1794, size 0x1, align 1
    char _pad_1795[0x3]; // offset 0x1795
    int32 m_nDefeatedBossMaxHealth; // offset 0x1798, size 0x4, align 4
    bool m_bAllBossesDefeatedThisRound; // offset 0x179C, size 0x1, align 1
    char _pad_179D[0x3]; // offset 0x179D
    CUtlString m_sOptionalObjectiveRewardEventNPC; // offset 0x17A0, size 0x8, align 8
    CUtlVector< int32 > m_vecUsedOptionalObjectiveVIPs; // offset 0x17A8, size 0x18, align 8
    char _pad_17C0[0x18]; // offset 0x17C0
    int32 m_nPendingOptionalObjectiveVIPIndex; // offset 0x17D8, size 0x4, align 4
    int32 m_nNextEventNPCGoldReward; // offset 0x17DC, size 0x4, align 4
    int32 m_nSouvenirDealerVisits; // offset 0x17E0, size 0x4, align 4
    char _pad_17E4[0x20]; // offset 0x17E4
    bool m_bBossIntroActive; // offset 0x1804, size 0x1, align 1
    bool m_bBossCinematicIsIntro; // offset 0x1805, size 0x1, align 1
    bool m_bRoomEntranceDoorOpenForCinematic; // offset 0x1806, size 0x1, align 1
    char _pad_1807[0x1]; // offset 0x1807
    GameTime_t m_flBossIntroEndTime; // offset 0x1808, size 0x4, align 255
    char _pad_180C[0x34]; // offset 0x180C
    float32 m_flPreviousAirlockZapTimer; // offset 0x1840, size 0x4, align 4
    bool m_bPreviousAirlockSealed; // offset 0x1844, size 0x1, align 1
    char _pad_1845[0x3]; // offset 0x1845
    int32 m_nEliteBudgetAct; // offset 0x1848, size 0x4, align 4
    int32 m_nEliteBudgetRemaining; // offset 0x184C, size 0x4, align 4
    uint32 m_nSpawnedEliteTypeMask; // offset 0x1850, size 0x4, align 4
    char _pad_1854[0x1C]; // offset 0x1854
    bool m_bStartedGame; // offset 0x1870, size 0x1, align 1
    char _pad_1871[0x3]; // offset 0x1871
    VectorWS m_vTeleportSource; // offset 0x1874, size 0xC, align 4
    GameTime_t m_flNextTeleportTime; // offset 0x1880, size 0x4, align 255
    char _pad_1884[0x4]; // offset 0x1884
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecUnitsToTeleport; // offset 0x1888, size 0x18, align 8
    GameTime_t m_flPlayerIntroStartTime; // offset 0x18A0, size 0x4, align 255
    CHandle< CDOTA_Unit_CustomGameAnnouncerCogliacci > m_hAnnouncer; // offset 0x18A4, size 0x4, align 4
    GameTime_t m_flAnnouncerHeroPickStartTime; // offset 0x18A8, size 0x4, align 255
    int32 m_nAnnouncerEnemyAppearsRound; // offset 0x18AC, size 0x4, align 4
    uint32 m_nAnnouncerReadyLinesSpoken; // offset 0x18B0, size 0x4, align 4
    bool m_bAnnouncerSpokePickScreenWaiting; // offset 0x18B4, size 0x1, align 1
    bool m_bAnnouncerSaferoomLinePending; // offset 0x18B5, size 0x1, align 1
    char _pad_18B6[0x2]; // offset 0x18B6
    GameTime_t m_flHeroConversationEndTime; // offset 0x18B8, size 0x4, align 255
    bool m_bHeroConversationPending; // offset 0x18BC, size 0x1, align 1
    bool m_bAnnouncerRoundEndLineClaimed; // offset 0x18BD, size 0x1, align 1
    bool m_bSpeakingHeroGameEvent; // offset 0x18BE, size 0x1, align 1
    char _pad_18BF[0x29]; // offset 0x18BF
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x18E8, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x18EC, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x18F0, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x18F4, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x18F8, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x18FC, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x1900, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x1904, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x1908, size 0x4, align 4
    int32 m_nEventID_HeroSelected; // offset 0x190C, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x1910, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x1914, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x1918, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x191C, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x1920, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x1924, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x1928, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x192C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x1930, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x1934, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x1938, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x193C, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x1940, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x1944, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x1948, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x194C, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x1950, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x1954, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1958, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x195C, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1960, size 0x4, align 4
    char _pad_1964[0x6BC]; // offset 0x1964
};
