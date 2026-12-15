#pragma once

class CDOTA_DarkCarnival_GameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0x2040, align 0x8 [vtable] (server)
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
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecPointerEventNPCs; // offset 0xB50, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xB68, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_Item > > m_vecStolenItems; // offset 0xB80, size 0x18, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xB98, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xC00, size 0x68, align 8
    CHandle< CDOTA_BaseNPC > m_hBossIntroTarget; // offset 0xC68, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xC6C, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xC70, size 0x1, align 1
    char _pad_0C71[0x3]; // offset 0xC71
    float32 m_flBossIntroCameraBlendDuration; // offset 0xC74, size 0x4, align 4
    bool m_bBossIntroCameraHeld; // offset 0xC78, size 0x1, align 1
    bool m_bBossCinematicShowBossBar; // offset 0xC79, size 0x1, align 1
    char _pad_0C7A[0x2]; // offset 0xC7A
    GameTime_t m_flBossIntroStartTime; // offset 0xC7C, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xC80, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xC8C, size 0x4, align 4
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xC90, size 0x68, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xCF8, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xD10, size 0x4, align 4
    CHandle< CBaseEntity > m_hOptionalObjectiveLogic; // offset 0xD14, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xD18, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xD1C, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0xF1C, size 0x200, align 4
    char _pad_111C[0x4]; // offset 0x111C
    CNetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x1120, size 0x18, align 8
    CNetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x1138, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x1150, size 0x1, align 1
    char _pad_1151[0x2F]; // offset 0x1151
    int32 m_nEnemiesSpawnedThisRound; // offset 0x1180, size 0x4, align 4
    char _pad_1184[0x7C]; // offset 0x1184
    float32 m_flFractionalEnemyReduction; // offset 0x1200, size 0x4, align 4
    char _pad_1204[0x7C]; // offset 0x1204
    bool m_bInitialSpawnEnemiesAggroed; // offset 0x1280, size 0x1, align 1
    char _pad_1281[0x167]; // offset 0x1281
    bool m_bPostGameReportValid; // offset 0x13E8, size 0x1, align 1
    bool m_bPostGameVictory; // offset 0x13E9, size 0x1, align 1
    bool m_bPostGameFirstFormVictory; // offset 0x13EA, size 0x1, align 1
    bool m_bPostGameReachedAghanim; // offset 0x13EB, size 0x1, align 1
    int32 m_nPostGameRoundsPlayed; // offset 0x13EC, size 0x4, align 4
    int32 m_nPostGameAscensionLevel; // offset 0x13F0, size 0x4, align 4
    char _pad_13F4[0x4C]; // offset 0x13F4
    int32 m_nEnemiesKilledThisGame; // offset 0x1440, size 0x4, align 4
    int32 m_nEnemiesSpawnedThisGame; // offset 0x1444, size 0x4, align 4
    int32 m_nGoldRewardedThisGame; // offset 0x1448, size 0x4, align 4
    int32 m_nXPRewardedThisGame; // offset 0x144C, size 0x4, align 4
    int32 m_nGoldPoolThisGame; // offset 0x1450, size 0x4, align 4
    int32 m_nXPPoolThisGame; // offset 0x1454, size 0x4, align 4
    int32 m_nRoundsPlayedThisGame; // offset 0x1458, size 0x4, align 4
    bool m_bFirstFormTicketsGranted; // offset 0x145C, size 0x1, align 1
    bool m_bSecondFormTicketsGranted; // offset 0x145D, size 0x1, align 1
    bool m_bAscensionLevelTicketBonusGranted; // offset 0x145E, size 0x1, align 1
    bool m_bAscensionUnlockTicketsGranted; // offset 0x145F, size 0x1, align 1
    bool m_bHeroAvailabilityHasEventData; // offset 0x1460, size 0x1, align 1
    char _pad_1461[0x25F]; // offset 0x1461
    bool m_bCogliacciFirstFormDefeated; // offset 0x16C0, size 0x1, align 1
    bool m_bAdvanceGameState; // offset 0x16C1, size 0x1, align 1
    char _pad_16C2[0x2]; // offset 0x16C2
    GameTime_t m_flGameStateStartTime; // offset 0x16C4, size 0x4, align 255
    GameTime_t m_flWaitingForPlayerStartTime; // offset 0x16C8, size 0x4, align 255
    float32 m_flAirlockButtonTimerProgress; // offset 0x16CC, size 0x4, align 4
    GameTime_t m_flAirlockButtonTimerLastUpdateTime; // offset 0x16D0, size 0x4, align 255
    bool m_bEventRoundSetupForced; // offset 0x16D4, size 0x1, align 1
    bool m_bBossAggroPending; // offset 0x16D5, size 0x1, align 1
    char _pad_16D6[0x2]; // offset 0x16D6
    CUtlOrderedMap< int32, DarkCarnivalEncounterID_t > m_mapSelectedEncounterIDs; // offset 0x16D8, size 0x28, align 8
    CUtlOrderedMap< int32, DarkCarnivalMapID_t > m_mapRoundMapIDs; // offset 0x1700, size 0x28, align 8
    char _pad_1728[0x4]; // offset 0x1728
    CHandle< CDOTA_BaseNPC > m_hAirlockEntranceIndicator; // offset 0x172C, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecCurrentAirlockEventNPCs; // offset 0x1730, size 0x18, align 8
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGlobalGameAttributes; // offset 0x1748, size 0x28, align 8
    char _pad_1770[0x38]; // offset 0x1770
    bool m_bBossIntroPlayed; // offset 0x17A8, size 0x1, align 1
    char _pad_17A9[0x3]; // offset 0x17A9
    int32 m_nBossBattleMusicTrack; // offset 0x17AC, size 0x4, align 4
    int32 m_nPreviousBossBattleMusicTrack; // offset 0x17B0, size 0x4, align 4
    bool m_bRoshanMusicPlaying; // offset 0x17B4, size 0x1, align 1
    char _pad_17B5[0x3]; // offset 0x17B5
    int32 m_nDefeatedBossMaxHealth; // offset 0x17B8, size 0x4, align 4
    bool m_bAllBossesDefeatedThisRound; // offset 0x17BC, size 0x1, align 1
    char _pad_17BD[0x3]; // offset 0x17BD
    CUtlString m_sOptionalObjectiveRewardEventNPC; // offset 0x17C0, size 0x8, align 8
    CUtlVector< int32 > m_vecUsedOptionalObjectiveVIPs; // offset 0x17C8, size 0x18, align 8
    char _pad_17E0[0x18]; // offset 0x17E0
    int32 m_nPendingOptionalObjectiveVIPIndex; // offset 0x17F8, size 0x4, align 4
    int32 m_nNextEventNPCGoldReward; // offset 0x17FC, size 0x4, align 4
    int32 m_nSouvenirDealerVisits; // offset 0x1800, size 0x4, align 4
    char _pad_1804[0x24]; // offset 0x1804
    bool m_bBossIntroActive; // offset 0x1828, size 0x1, align 1
    bool m_bBossCinematicIsIntro; // offset 0x1829, size 0x1, align 1
    bool m_bRoomEntranceDoorOpenForCinematic; // offset 0x182A, size 0x1, align 1
    char _pad_182B[0x1]; // offset 0x182B
    GameTime_t m_flBossIntroEndTime; // offset 0x182C, size 0x4, align 255
    char _pad_1830[0x30]; // offset 0x1830
    float32 m_flPreviousAirlockZapTimer; // offset 0x1860, size 0x4, align 4
    bool m_bPreviousAirlockSealed; // offset 0x1864, size 0x1, align 1
    char _pad_1865[0x3]; // offset 0x1865
    int32 m_nEliteBudgetAct; // offset 0x1868, size 0x4, align 4
    int32 m_nEliteBudgetRemaining; // offset 0x186C, size 0x4, align 4
    uint32 m_nSpawnedEliteTypeMask; // offset 0x1870, size 0x4, align 4
    char _pad_1874[0x1C]; // offset 0x1874
    bool m_bStartedGame; // offset 0x1890, size 0x1, align 1
    char _pad_1891[0x3]; // offset 0x1891
    VectorWS m_vTeleportSource; // offset 0x1894, size 0xC, align 4
    GameTime_t m_flNextTeleportTime; // offset 0x18A0, size 0x4, align 255
    char _pad_18A4[0x4]; // offset 0x18A4
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecUnitsToTeleport; // offset 0x18A8, size 0x18, align 8
    GameTime_t m_flPlayerIntroStartTime; // offset 0x18C0, size 0x4, align 255
    CHandle< CDOTA_Unit_CustomGameAnnouncerCogliacci > m_hAnnouncer; // offset 0x18C4, size 0x4, align 4
    GameTime_t m_flAnnouncerHeroPickStartTime; // offset 0x18C8, size 0x4, align 255
    int32 m_nAnnouncerEnemyAppearsRound; // offset 0x18CC, size 0x4, align 4
    bool m_bAnnouncerSpokeWaitingLine; // offset 0x18D0, size 0x1, align 1
    bool m_bAnnouncerSpokePickScreenWaiting; // offset 0x18D1, size 0x1, align 1
    bool m_bAnnouncerSaferoomLinePending; // offset 0x18D2, size 0x1, align 1
    char _pad_18D3[0x1]; // offset 0x18D3
    GameTime_t m_flHeroConversationEndTime; // offset 0x18D4, size 0x4, align 255
    bool m_bHeroConversationPending; // offset 0x18D8, size 0x1, align 1
    bool m_bAnnouncerRoundEndLineClaimed; // offset 0x18D9, size 0x1, align 1
    bool m_bSpeakingHeroGameEvent; // offset 0x18DA, size 0x1, align 1
    char _pad_18DB[0x2D]; // offset 0x18DB
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x1908, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x190C, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x1910, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x1914, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x1918, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x191C, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x1920, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x1924, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x1928, size 0x4, align 4
    int32 m_nEventID_HeroSelected; // offset 0x192C, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x1930, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x1934, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x1938, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x193C, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x1940, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x1944, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x1948, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x194C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x1950, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x1954, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x1958, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x195C, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x1960, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x1964, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x1968, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x196C, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x1970, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x1974, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1978, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x197C, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1980, size 0x4, align 4
    char _pad_1984[0x6BC]; // offset 0x1984
};
