#pragma once

class CDOTA_DarkCarnival_GameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0x2320, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xD88]; // offset 0x0
    CNetworkUtlVectorBase< uint32 > m_vecLoadingSpawnGroups; // offset 0xD88, size 0x18, align 8
    int32 m_nCurrentRoundNumber; // offset 0xDA0, size 0x4, align 4
    DarkCarnivalEncounterID_t m_nCurrentEncounterID; // offset 0xDA4, size 0x4, align 255
    CUtlString m_sMinimapName; // offset 0xDA8, size 0x8, align 8
    VectorWS m_vMinimapCenter; // offset 0xDB0, size 0xC, align 4
    Vector2D m_vMinimapRoomSize; // offset 0xDBC, size 0x8, align 4
    int32 m_nPhaseTimeLeft; // offset 0xDC4, size 0x4, align 4
    int32 m_nNumEnemies; // offset 0xDC8, size 0x4, align 4
    int32 m_nNumBreakables; // offset 0xDCC, size 0x4, align 4
    int32 m_nXPRewarded; // offset 0xDD0, size 0x4, align 4
    int32 m_nGoldRewarded; // offset 0xDD4, size 0x4, align 4
    int32 m_nRoundScore; // offset 0xDD8, size 0x4, align 4
    int32 m_nRoundMaxScore; // offset 0xDDC, size 0x4, align 4
    int32 m_nEnemiesKilled; // offset 0xDE0, size 0x4, align 4
    int32 m_nRandomSeed; // offset 0xDE4, size 0x4, align 4
    float32 m_flCombatGoldRoundedUpExcess; // offset 0xDE8, size 0x4, align 4
    float32 m_flCombatXPRoundedUpExcess; // offset 0xDEC, size 0x4, align 4
    int32 m_nCombatGoldRollover; // offset 0xDF0, size 0x4, align 4
    int32 m_nCombatXPRollover; // offset 0xDF4, size 0x4, align 4
    int32 m_nCombatGoldRolledOverIntoRound; // offset 0xDF8, size 0x4, align 4
    int32 m_nCombatXPRolledOverIntoRound; // offset 0xDFC, size 0x4, align 4
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecBosses; // offset 0xE00, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStolenItemCarriers; // offset 0xE18, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecPointerEventNPCs; // offset 0xE30, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xE48, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_Item > > m_vecStolenItems; // offset 0xE60, size 0x18, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xE78, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xEE0, size 0x68, align 8
    CHandle< CDOTA_BaseNPC > m_hBossIntroTarget; // offset 0xF48, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xF4C, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xF50, size 0x1, align 1
    char _pad_0F51[0x3]; // offset 0xF51
    float32 m_flBossIntroCameraBlendDuration; // offset 0xF54, size 0x4, align 4
    bool m_bBossIntroCameraHeld; // offset 0xF58, size 0x1, align 1
    bool m_bBossCinematicShowBossBar; // offset 0xF59, size 0x1, align 1
    char _pad_0F5A[0x2]; // offset 0xF5A
    GameTime_t m_flBossIntroStartTime; // offset 0xF5C, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xF60, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xF6C, size 0x4, align 4
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xF70, size 0x68, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xFD8, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xFF0, size 0x4, align 4
    CHandle< CBaseEntity > m_hOptionalObjectiveLogic; // offset 0xFF4, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xFF8, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xFFC, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0x11FC, size 0x200, align 4
    char _pad_13FC[0x4]; // offset 0x13FC
    CNetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x1400, size 0x18, align 8
    CNetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x1418, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x1430, size 0x1, align 1
    char _pad_1431[0x2F]; // offset 0x1431
    int32 m_nEnemiesSpawnedThisRound; // offset 0x1460, size 0x4, align 4
    char _pad_1464[0x7C]; // offset 0x1464
    float32 m_flFractionalEnemyReduction; // offset 0x14E0, size 0x4, align 4
    char _pad_14E4[0x7C]; // offset 0x14E4
    bool m_bInitialSpawnEnemiesAggroed; // offset 0x1560, size 0x1, align 1
    char _pad_1561[0x167]; // offset 0x1561
    bool m_bPostGameReportValid; // offset 0x16C8, size 0x1, align 1
    bool m_bPostGameVictory; // offset 0x16C9, size 0x1, align 1
    bool m_bPostGameFirstFormVictory; // offset 0x16CA, size 0x1, align 1
    bool m_bPostGameReachedAghanim; // offset 0x16CB, size 0x1, align 1
    int32 m_nPostGameRoundsPlayed; // offset 0x16CC, size 0x4, align 4
    int32 m_nPostGameAscensionLevel; // offset 0x16D0, size 0x4, align 4
    char _pad_16D4[0x4C]; // offset 0x16D4
    int32 m_nEnemiesKilledThisGame; // offset 0x1720, size 0x4, align 4
    int32 m_nEnemiesSpawnedThisGame; // offset 0x1724, size 0x4, align 4
    int32 m_nGoldRewardedThisGame; // offset 0x1728, size 0x4, align 4
    int32 m_nXPRewardedThisGame; // offset 0x172C, size 0x4, align 4
    int32 m_nGoldPoolThisGame; // offset 0x1730, size 0x4, align 4
    int32 m_nXPPoolThisGame; // offset 0x1734, size 0x4, align 4
    int32 m_nRoundsPlayedThisGame; // offset 0x1738, size 0x4, align 4
    bool m_bFirstFormTicketsGranted; // offset 0x173C, size 0x1, align 1
    bool m_bSecondFormTicketsGranted; // offset 0x173D, size 0x1, align 1
    bool m_bAscensionLevelTicketBonusGranted; // offset 0x173E, size 0x1, align 1
    bool m_bAscensionUnlockTicketsGranted; // offset 0x173F, size 0x1, align 1
    bool m_bHeroAvailabilityHasEventData; // offset 0x1740, size 0x1, align 1
    char _pad_1741[0x25F]; // offset 0x1741
    bool m_bCogliacciFirstFormDefeated; // offset 0x19A0, size 0x1, align 1
    bool m_bAdvanceGameState; // offset 0x19A1, size 0x1, align 1
    char _pad_19A2[0x2]; // offset 0x19A2
    GameTime_t m_flGameStateStartTime; // offset 0x19A4, size 0x4, align 255
    GameTime_t m_flWaitingForPlayerStartTime; // offset 0x19A8, size 0x4, align 255
    float32 m_flAirlockButtonTimerProgress; // offset 0x19AC, size 0x4, align 4
    GameTime_t m_flAirlockButtonTimerLastUpdateTime; // offset 0x19B0, size 0x4, align 255
    bool m_bEventRoundSetupForced; // offset 0x19B4, size 0x1, align 1
    bool m_bBossAggroPending; // offset 0x19B5, size 0x1, align 1
    char _pad_19B6[0x2]; // offset 0x19B6
    CUtlOrderedMap< int32, DarkCarnivalEncounterID_t > m_mapSelectedEncounterIDs; // offset 0x19B8, size 0x28, align 8
    CUtlOrderedMap< int32, DarkCarnivalMapID_t > m_mapRoundMapIDs; // offset 0x19E0, size 0x28, align 8
    char _pad_1A08[0x4]; // offset 0x1A08
    CHandle< CDOTA_BaseNPC > m_hAirlockEntranceIndicator; // offset 0x1A0C, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecCurrentAirlockEventNPCs; // offset 0x1A10, size 0x18, align 8
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGlobalGameAttributes; // offset 0x1A28, size 0x28, align 8
    char _pad_1A50[0x38]; // offset 0x1A50
    bool m_bBossIntroPlayed; // offset 0x1A88, size 0x1, align 1
    char _pad_1A89[0x3]; // offset 0x1A89
    int32 m_nBossBattleMusicTrack; // offset 0x1A8C, size 0x4, align 4
    int32 m_nPreviousBossBattleMusicTrack; // offset 0x1A90, size 0x4, align 4
    bool m_bRoshanMusicPlaying; // offset 0x1A94, size 0x1, align 1
    char _pad_1A95[0x3]; // offset 0x1A95
    int32 m_nDefeatedBossMaxHealth; // offset 0x1A98, size 0x4, align 4
    bool m_bAllBossesDefeatedThisRound; // offset 0x1A9C, size 0x1, align 1
    char _pad_1A9D[0x3]; // offset 0x1A9D
    CUtlString m_sOptionalObjectiveRewardEventNPC; // offset 0x1AA0, size 0x8, align 8
    CUtlVector< int32 > m_vecUsedOptionalObjectiveVIPs; // offset 0x1AA8, size 0x18, align 8
    char _pad_1AC0[0x18]; // offset 0x1AC0
    int32 m_nPendingOptionalObjectiveVIPIndex; // offset 0x1AD8, size 0x4, align 4
    int32 m_nNextEventNPCGoldReward; // offset 0x1ADC, size 0x4, align 4
    int32 m_nSouvenirDealerVisits; // offset 0x1AE0, size 0x4, align 4
    char _pad_1AE4[0x24]; // offset 0x1AE4
    bool m_bBossIntroActive; // offset 0x1B08, size 0x1, align 1
    bool m_bBossCinematicIsIntro; // offset 0x1B09, size 0x1, align 1
    bool m_bRoomEntranceDoorOpenForCinematic; // offset 0x1B0A, size 0x1, align 1
    char _pad_1B0B[0x1]; // offset 0x1B0B
    GameTime_t m_flBossIntroEndTime; // offset 0x1B0C, size 0x4, align 255
    char _pad_1B10[0x30]; // offset 0x1B10
    float32 m_flPreviousAirlockZapTimer; // offset 0x1B40, size 0x4, align 4
    bool m_bPreviousAirlockSealed; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
    int32 m_nEliteBudgetAct; // offset 0x1B48, size 0x4, align 4
    int32 m_nEliteBudgetRemaining; // offset 0x1B4C, size 0x4, align 4
    uint32 m_nSpawnedEliteTypeMask; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x1C]; // offset 0x1B54
    bool m_bStartedGame; // offset 0x1B70, size 0x1, align 1
    char _pad_1B71[0x3]; // offset 0x1B71
    VectorWS m_vTeleportSource; // offset 0x1B74, size 0xC, align 4
    GameTime_t m_flNextTeleportTime; // offset 0x1B80, size 0x4, align 255
    char _pad_1B84[0x4]; // offset 0x1B84
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecUnitsToTeleport; // offset 0x1B88, size 0x18, align 8
    GameTime_t m_flPlayerIntroStartTime; // offset 0x1BA0, size 0x4, align 255
    CHandle< CDOTA_Unit_CustomGameAnnouncerCogliacci > m_hAnnouncer; // offset 0x1BA4, size 0x4, align 4
    GameTime_t m_flAnnouncerHeroPickStartTime; // offset 0x1BA8, size 0x4, align 255
    int32 m_nAnnouncerEnemyAppearsRound; // offset 0x1BAC, size 0x4, align 4
    bool m_bAnnouncerSpokeWaitingLine; // offset 0x1BB0, size 0x1, align 1
    bool m_bAnnouncerSpokePickScreenWaiting; // offset 0x1BB1, size 0x1, align 1
    bool m_bAnnouncerSaferoomLinePending; // offset 0x1BB2, size 0x1, align 1
    char _pad_1BB3[0x1]; // offset 0x1BB3
    GameTime_t m_flHeroConversationEndTime; // offset 0x1BB4, size 0x4, align 255
    bool m_bHeroConversationPending; // offset 0x1BB8, size 0x1, align 1
    bool m_bAnnouncerRoundEndLineClaimed; // offset 0x1BB9, size 0x1, align 1
    bool m_bSpeakingHeroGameEvent; // offset 0x1BBA, size 0x1, align 1
    char _pad_1BBB[0x2D]; // offset 0x1BBB
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x1BE8, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x1BEC, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x1BF0, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x1BF4, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x1BF8, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x1BFC, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x1C00, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x1C04, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x1C08, size 0x4, align 4
    int32 m_nEventID_HeroSelected; // offset 0x1C0C, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x1C10, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x1C14, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x1C18, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x1C1C, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x1C20, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x1C24, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x1C28, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x1C2C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x1C30, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x1C34, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x1C38, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x1C3C, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x1C40, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x1C44, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x1C48, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x1C4C, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x1C50, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x1C54, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1C58, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x1C5C, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1C60, size 0x4, align 4
    char _pad_1C64[0x6BC]; // offset 0x1C64
};
