#pragma once

class CCitadelGameRules : public CTeamplayRules /*0x0*/  // sizeof 0x2A08, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0xF8]; // offset 0x0
    bool m_bFreezePeriod; // offset 0xF8, size 0x1, align 1
    char _pad_00F9[0x3]; // offset 0xF9
    GameTime_t m_fLevelStartTime; // offset 0xFC, size 0x4, align 255
    GameTime_t m_flGameStartTime; // offset 0x100, size 0x4, align 255
    GameTime_t m_flGameStateStartTime; // offset 0x104, size 0x4, align 255
    GameTime_t m_flGameStateEndTime; // offset 0x108, size 0x4, align 255
    GameTime_t m_flRoundStartTime; // offset 0x10C, size 0x4, align 255
    float32 m_flPlayOfTheGameStateEndTime; // offset 0x110, size 0x4, align 4
    EGameState m_eGameState; // offset 0x114, size 0x4, align 4
    CHandle< CBaseEntity > m_hTowerAmber; // offset 0x118, size 0x4, align 4
    CHandle< CBaseEntity > m_hTowerSapphire; // offset 0x11C, size 0x4, align 4
    bool m_bEnemyInAmberBase; // offset 0x120, size 0x1, align 1
    bool m_bEnemyInSapphireBase; // offset 0x121, size 0x1, align 1
    bool m_bEnemyPlayersInAmberBase; // offset 0x122, size 0x1, align 1
    bool m_bEnemyPlayersInSapphireBase; // offset 0x123, size 0x1, align 1
    VectorWS m_vMinimapMins; // offset 0x124, size 0xC, align 4
    VectorWS m_vMinimapMaxs; // offset 0x130, size 0xC, align 4
    bool m_bMatchSafeToAbandon; // offset 0x13C, size 0x1, align 1
    bool m_bMatchNotScored; // offset 0x13D, size 0x1, align 1
    char _pad_013E[0x2]; // offset 0x13E
    GameTime_t m_tAbandonTriggerEarlyTime; // offset 0x140, size 0x4, align 255
    bool m_bAbandonTriggerSapphire; // offset 0x144, size 0x1, align 1
    bool m_bAbandonTriggerAmber; // offset 0x145, size 0x1, align 1
    char _pad_0146[0x2]; // offset 0x146
    ECitadelMatchMode m_eMatchMode; // offset 0x148, size 0x4, align 4
    ECitadelGameMode m_eGameMode; // offset 0x14C, size 0x4, align 4
    uint32 m_unSpectatorCount; // offset 0x150, size 0x4, align 4
    uint32 m_unExpectedPlayerCount; // offset 0x154, size 0x4, align 4
    uint32 m_nHideoutOwner; // offset 0x158, size 0x4, align 4
    CHandle< CCitadelTrooperMinimap > m_hTrooperMinimap; // offset 0x15C, size 0x4, align 4
    int32 m_iWinningTeam; // offset 0x160, size 0x4, align 4
    char _pad_0164[0x4]; // offset 0x164
    CNetworkUtlVectorBase< HeroID_t > m_vecBannedHeroes; // offset 0x168, size 0x18, align 8
    uint32 m_nCorruptedPenaltySeed; // offset 0x180, size 0x4, align 4
    int32 m_nChristmasBrokerStockTier; // offset 0x184, size 0x4, align 4
    bool m_bChristmasBrokerDisabledByLobby; // offset 0x188, size 0x1, align 1
    char _pad_0189[0x7]; // offset 0x189
    CUtlVectorEmbeddedNetworkVar< TeamKothState_t > m_vecTeamKothStates; // offset 0x190, size 0x128, align 8
    int32 m_nKothScoringTeam; // offset 0x2B8, size 0x4, align 4
    GameTime_t m_timeKothScoring; // offset 0x2BC, size 0x4, align 255
    GameTime_t m_timeKothCashInStarted; // offset 0x2C0, size 0x4, align 255
    GameTime_t m_timeKothGiveUp; // offset 0x2C4, size 0x4, align 255
    int32 m_nAmberGold; // offset 0x2C8, size 0x4, align 4
    int32 m_nSapphireGold; // offset 0x2CC, size 0x4, align 4
    int32 m_nKothTrailingTeam; // offset 0x2D0, size 0x4, align 4
    int32 m_nKothTrailingBonusGold; // offset 0x2D4, size 0x4, align 4
    VectorWS m_vKothCashInCurrentLocation; // offset 0x2D8, size 0xC, align 4
    CHandle< CBaseEntity > m_hCurrentHeroDrafterRebels; // offset 0x2E4, size 0x4, align 4
    CHandle< CBaseEntity > m_hCurrentHeroDrafterCombine; // offset 0x2E8, size 0x4, align 4
    bool m_bDontUploadStats; // offset 0x2EC, size 0x1, align 1
    bool m_bIsEndGameTest; // offset 0x2ED, size 0x1, align 1
    char _pad_02EE[0x52]; // offset 0x2EE
    bool m_bSpawnedBots; // offset 0x340, size 0x1, align 1
    bool m_bGuideBotAssigned; // offset 0x341, size 0x1, align 1
    char _pad_0342[0x2]; // offset 0x342
    float32 m_timeLastSpawnCrates; // offset 0x344, size 0x4, align 4
    float32 m_timeNextKothSpawn; // offset 0x348, size 0x4, align 4
    float32 m_timeNextKothSpawnWindowTime; // offset 0x34C, size 0x4, align 4
    VectorWS m_vNextKothLocation; // offset 0x350, size 0xC, align 4
    char _pad_035C[0x4]; // offset 0x35C
    CUtlVector< VectorWS > m_vKothSpawnLocationDeck; // offset 0x360, size 0x18, align 8
    int32 m_nKothSpawnWarnings; // offset 0x378, size 0x4, align 4
    bool m_bNotifiedClientsOfNextCrateSpawn; // offset 0x37C, size 0x1, align 1
    bool m_bEarlyCratesSpawned; // offset 0x37D, size 0x1, align 1
    bool m_bIsEarlyCrateGamestate; // offset 0x37E, size 0x1, align 1
    char _pad_037F[0x29]; // offset 0x37F
    GameTime_t m_flGameTimeAllPlayersDisconnected; // offset 0x3A8, size 0x4, align 255
    int32 m_nNextHeroDraftPosition; // offset 0x3AC, size 0x4, align 4
    char _pad_03B0[0x1250]; // offset 0x3B0
    CountdownTimer m_CheckIdleTimer; // offset 0x1600, size 0x18, align 8
    CountdownTimer m_CheckCheatersTimer; // offset 0x1618, size 0x18, align 8
    char _pad_1630[0x160]; // offset 0x1630
    GameTime_t m_flTimeScaleStart; // offset 0x1790, size 0x4, align 255
    GameTime_t m_flTimeScaleEndTime; // offset 0x1794, size 0x4, align 255
    GameTime_t m_flTimeScaleRampInEndTime; // offset 0x1798, size 0x4, align 255
    GameTime_t m_flTimeScaleRampOutStartTime; // offset 0x179C, size 0x4, align 255
    float32 m_flTimeScaleRampInTime; // offset 0x17A0, size 0x4, align 4
    float32 m_flTimeScaleDuration; // offset 0x17A4, size 0x4, align 4
    float32 m_flTimeScaleRampOutTime; // offset 0x17A8, size 0x4, align 4
    float32 m_flTimeScale; // offset 0x17AC, size 0x4, align 4
    float32 m_flOriginalTimeScale; // offset 0x17B0, size 0x4, align 4
    bool m_bTimeScaleActive; // offset 0x17B4, size 0x1, align 1
    char _pad_17B5[0x3]; // offset 0x17B5
    int32 m_iMidbossKillCount; // offset 0x17B8, size 0x4, align 4
    int32 m_iAmberRejuvCount; // offset 0x17BC, size 0x4, align 4
    int32 m_iSapphireRejuvCount; // offset 0x17C0, size 0x4, align 4
    GameTime_t m_tAmberRejuvExpireTime; // offset 0x17C4, size 0x4, align 255
    GameTime_t m_tSapphireRejuvExpireTime; // offset 0x17C8, size 0x4, align 255
    float32 m_tNextMidBossSpawnTime; // offset 0x17CC, size 0x4, align 4
    CNetworkUtlVectorBase< VectorWS > m_vecNeutralCampTimerOrigins; // offset 0x17D0, size 0x18, align 8
    CNetworkUtlVectorBase< float32 > m_vecNeutralCampNextSpawnTimes; // offset 0x17E8, size 0x18, align 8
    CNetworkUtlVectorBase< bool > m_vecNeutralCampTimerIsMidBoss; // offset 0x1800, size 0x18, align 8
    char _pad_1818[0xFC0]; // offset 0x1818
    bool m_bServerPaused; // offset 0x27D8, size 0x1, align 1
    char _pad_27D9[0x3]; // offset 0x27D9
    int32 m_iPauseTeam; // offset 0x27DC, size 0x4, align 4
    int32 m_nMatchClockUpdateTick; // offset 0x27E0, size 0x4, align 4
    float32 m_flMatchClockAtLastUpdate; // offset 0x27E4, size 0x4, align 4
    float64 m_flPauseTime; // offset 0x27E8, size 0x8, align 8
    CPlayerSlot m_pausingPlayerId; // offset 0x27F0, size 0x4, align 4
    CPlayerSlot m_unpausingPlayerId; // offset 0x27F4, size 0x4, align 4
    float32 m_fPauseRawTime; // offset 0x27F8, size 0x4, align 4
    float32 m_fPauseCurTime; // offset 0x27FC, size 0x4, align 4
    float32 m_fUnpauseRawTime; // offset 0x2800, size 0x4, align 4
    float32 m_fUnpauseCurTime; // offset 0x2804, size 0x4, align 4
    char _pad_2808[0x50]; // offset 0x2808
    int32 m_nLastPreGameCount; // offset 0x2858, size 0x4, align 4
    int32 m_eGGTeam; // offset 0x285C, size 0x4, align 4
    GameTime_t m_flGGEndsAtTime; // offset 0x2860, size 0x4, align 255
    bool m_bGGMarkAsNotScored; // offset 0x2864, size 0x1, align 1
    char _pad_2865[0x3]; // offset 0x2865
    MatchID_t m_unMatchID; // offset 0x2868, size 0x8, align 255
    uint32 m_ExperimentTokenHashCode; // offset 0x2870, size 0x4, align 4
    int32 m_nPlayerDeathEventID; // offset 0x2874, size 0x4, align 4
    int32 m_nReplayChangedEvent; // offset 0x2878, size 0x4, align 4
    int32 m_nGameOverEvent; // offset 0x287C, size 0x4, align 4
    char _pad_2880[0x20]; // offset 0x2880
    GameTime_t m_flHeroDiedTime; // offset 0x28A0, size 0x4, align 255
    char _pad_28A4[0x4]; // offset 0x28A4
    CCitadelPlayOfTheGame* m_pPlayOfTheGame; // offset 0x28A8, size 0x8, align 8
    char _pad_28B0[0x8]; // offset 0x28B0
    CStreetBrawlController m_tStreetBrawl; // offset 0x28B8, size 0x130, align 255
    char _pad_29E8[0x20]; // offset 0x29E8
};
