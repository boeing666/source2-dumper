#pragma once

class CDOTA_DarkCarnival_GameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0x2308, align 0x8 [vtable] (server)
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
    CNetworkUtlVectorBase< CHandle< CDOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xE30, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_Item > > m_vecStolenItems; // offset 0xE48, size 0x18, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xE60, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xEC8, size 0x68, align 8
    CHandle< CDOTA_BaseNPC > m_hBossIntroTarget; // offset 0xF30, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xF34, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xF38, size 0x1, align 1
    char _pad_0F39[0x3]; // offset 0xF39
    float32 m_flBossIntroCameraBlendDuration; // offset 0xF3C, size 0x4, align 4
    bool m_bBossCinematicShowBossBar; // offset 0xF40, size 0x1, align 1
    char _pad_0F41[0x3]; // offset 0xF41
    GameTime_t m_flBossIntroStartTime; // offset 0xF44, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xF48, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xF54, size 0x4, align 4
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xF58, size 0x68, align 8
    CNetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xFC0, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xFD8, size 0x4, align 4
    CHandle< CBaseEntity > m_hOptionalObjectiveLogic; // offset 0xFDC, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xFE0, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xFE4, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0x11E4, size 0x200, align 4
    char _pad_13E4[0x4]; // offset 0x13E4
    CNetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x13E8, size 0x18, align 8
    CNetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x1400, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x1418, size 0x1, align 1
    char _pad_1419[0x2F]; // offset 0x1419
    int32 m_nEnemiesSpawnedThisRound; // offset 0x1448, size 0x4, align 4
    char _pad_144C[0x7C]; // offset 0x144C
    float32 m_flFractionalEnemyReduction; // offset 0x14C8, size 0x4, align 4
    char _pad_14CC[0x7C]; // offset 0x14CC
    bool m_bInitialSpawnEnemiesAggroed; // offset 0x1548, size 0x1, align 1
    char _pad_1549[0x167]; // offset 0x1549
    bool m_bPostGameReportValid; // offset 0x16B0, size 0x1, align 1
    bool m_bPostGameVictory; // offset 0x16B1, size 0x1, align 1
    bool m_bPostGameFirstFormVictory; // offset 0x16B2, size 0x1, align 1
    char _pad_16B3[0x1]; // offset 0x16B3
    int32 m_nPostGameRoundsPlayed; // offset 0x16B4, size 0x4, align 4
    int32 m_nPostGameAscensionLevel; // offset 0x16B8, size 0x4, align 4
    char _pad_16BC[0x4C]; // offset 0x16BC
    int32 m_nEnemiesKilledThisGame; // offset 0x1708, size 0x4, align 4
    int32 m_nEnemiesSpawnedThisGame; // offset 0x170C, size 0x4, align 4
    int32 m_nGoldRewardedThisGame; // offset 0x1710, size 0x4, align 4
    int32 m_nXPRewardedThisGame; // offset 0x1714, size 0x4, align 4
    int32 m_nGoldPoolThisGame; // offset 0x1718, size 0x4, align 4
    int32 m_nXPPoolThisGame; // offset 0x171C, size 0x4, align 4
    int32 m_nRoundsPlayedThisGame; // offset 0x1720, size 0x4, align 4
    bool m_bFirstFormTicketsGranted; // offset 0x1724, size 0x1, align 1
    bool m_bSecondFormTicketsGranted; // offset 0x1725, size 0x1, align 1
    bool m_bAscensionLevelTicketBonusGranted; // offset 0x1726, size 0x1, align 1
    bool m_bAscensionUnlockTicketsGranted; // offset 0x1727, size 0x1, align 1
    bool m_bHeroAvailabilityHasEventData; // offset 0x1728, size 0x1, align 1
    char _pad_1729[0x25F]; // offset 0x1729
    bool m_bCogliacciFirstFormDefeated; // offset 0x1988, size 0x1, align 1
    bool m_bAdvanceGameState; // offset 0x1989, size 0x1, align 1
    char _pad_198A[0x2]; // offset 0x198A
    GameTime_t m_flGameStateStartTime; // offset 0x198C, size 0x4, align 255
    float32 m_flAirlockButtonTimerProgress; // offset 0x1990, size 0x4, align 4
    GameTime_t m_flAirlockButtonTimerLastUpdateTime; // offset 0x1994, size 0x4, align 255
    bool m_bEventRoundSetupForced; // offset 0x1998, size 0x1, align 1
    bool m_bBossAggroPending; // offset 0x1999, size 0x1, align 1
    char _pad_199A[0x6]; // offset 0x199A
    CUtlOrderedMap< int32, DarkCarnivalEncounterID_t > m_mapSelectedEncounterIDs; // offset 0x19A0, size 0x28, align 8
    CUtlOrderedMap< int32, DarkCarnivalMapID_t > m_mapRoundMapIDs; // offset 0x19C8, size 0x28, align 8
    char _pad_19F0[0x4]; // offset 0x19F0
    CHandle< CDOTA_BaseNPC > m_hAirlockEntranceIndicator; // offset 0x19F4, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecCurrentAirlockEventNPCs; // offset 0x19F8, size 0x18, align 8
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGlobalGameAttributes; // offset 0x1A10, size 0x28, align 8
    char _pad_1A38[0x38]; // offset 0x1A38
    bool m_bBossIntroPlayed; // offset 0x1A70, size 0x1, align 1
    char _pad_1A71[0x3]; // offset 0x1A71
    int32 m_nBossBattleMusicTrack; // offset 0x1A74, size 0x4, align 4
    int32 m_nPreviousBossBattleMusicTrack; // offset 0x1A78, size 0x4, align 4
    bool m_bRoshanMusicPlaying; // offset 0x1A7C, size 0x1, align 1
    char _pad_1A7D[0x3]; // offset 0x1A7D
    int32 m_nDefeatedBossMaxHealth; // offset 0x1A80, size 0x4, align 4
    bool m_bAllBossesDefeatedThisRound; // offset 0x1A84, size 0x1, align 1
    char _pad_1A85[0x3]; // offset 0x1A85
    CUtlString m_sOptionalObjectiveRewardEventNPC; // offset 0x1A88, size 0x8, align 8
    CUtlVector< int32 > m_vecUsedOptionalObjectiveVIPs; // offset 0x1A90, size 0x18, align 8
    char _pad_1AA8[0x18]; // offset 0x1AA8
    int32 m_nPendingOptionalObjectiveVIPIndex; // offset 0x1AC0, size 0x4, align 4
    int32 m_nNextEventNPCGoldReward; // offset 0x1AC4, size 0x4, align 4
    int32 m_nSouvenirDealerVisits; // offset 0x1AC8, size 0x4, align 4
    char _pad_1ACC[0x20]; // offset 0x1ACC
    bool m_bBossIntroActive; // offset 0x1AEC, size 0x1, align 1
    bool m_bBossCinematicIsIntro; // offset 0x1AED, size 0x1, align 1
    bool m_bRoomEntranceDoorOpenForCinematic; // offset 0x1AEE, size 0x1, align 1
    char _pad_1AEF[0x1]; // offset 0x1AEF
    GameTime_t m_flBossIntroEndTime; // offset 0x1AF0, size 0x4, align 255
    char _pad_1AF4[0x34]; // offset 0x1AF4
    float32 m_flPreviousAirlockZapTimer; // offset 0x1B28, size 0x4, align 4
    bool m_bPreviousAirlockSealed; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    int32 m_nEliteBudgetAct; // offset 0x1B30, size 0x4, align 4
    int32 m_nEliteBudgetRemaining; // offset 0x1B34, size 0x4, align 4
    uint32 m_nSpawnedEliteTypeMask; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x1C]; // offset 0x1B3C
    bool m_bStartedGame; // offset 0x1B58, size 0x1, align 1
    char _pad_1B59[0x3]; // offset 0x1B59
    VectorWS m_vTeleportSource; // offset 0x1B5C, size 0xC, align 4
    GameTime_t m_flNextTeleportTime; // offset 0x1B68, size 0x4, align 255
    char _pad_1B6C[0x4]; // offset 0x1B6C
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecUnitsToTeleport; // offset 0x1B70, size 0x18, align 8
    GameTime_t m_flPlayerIntroStartTime; // offset 0x1B88, size 0x4, align 255
    CHandle< CDOTA_Unit_CustomGameAnnouncerCogliacci > m_hAnnouncer; // offset 0x1B8C, size 0x4, align 4
    GameTime_t m_flAnnouncerHeroPickStartTime; // offset 0x1B90, size 0x4, align 255
    int32 m_nAnnouncerEnemyAppearsRound; // offset 0x1B94, size 0x4, align 4
    uint32 m_nAnnouncerReadyLinesSpoken; // offset 0x1B98, size 0x4, align 4
    bool m_bAnnouncerSpokePickScreenWaiting; // offset 0x1B9C, size 0x1, align 1
    bool m_bAnnouncerSaferoomLinePending; // offset 0x1B9D, size 0x1, align 1
    char _pad_1B9E[0x2]; // offset 0x1B9E
    GameTime_t m_flHeroConversationEndTime; // offset 0x1BA0, size 0x4, align 255
    bool m_bHeroConversationPending; // offset 0x1BA4, size 0x1, align 1
    bool m_bAnnouncerRoundEndLineClaimed; // offset 0x1BA5, size 0x1, align 1
    bool m_bSpeakingHeroGameEvent; // offset 0x1BA6, size 0x1, align 1
    char _pad_1BA7[0x29]; // offset 0x1BA7
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x1BD0, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x1BD4, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x1BD8, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x1BDC, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x1BE0, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x1BE4, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x1BE8, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x1BEC, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x1BF0, size 0x4, align 4
    int32 m_nEventID_HeroSelected; // offset 0x1BF4, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x1BF8, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x1BFC, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x1C00, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x1C04, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x1C08, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x1C0C, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x1C10, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x1C14, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x1C18, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x1C1C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x1C20, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x1C24, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x1C28, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x1C2C, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x1C30, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x1C34, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x1C38, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x1C3C, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1C40, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x1C44, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1C48, size 0x4, align 4
    char _pad_1C4C[0x6BC]; // offset 0x1C4C
};
