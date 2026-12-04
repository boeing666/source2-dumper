#pragma once

class CDOTAPlayerController : public CBasePlayerController /*0x0*/  // sizeof 0xC58, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xA98]; // offset 0x0
    int32 m_iMinimapMove; // offset 0xA98, size 0x4, align 4
    int32[2] m_iCursor; // offset 0xA9C, size 0x8, align 4
    int32 m_iSpectatorClickBehavior; // offset 0xAA4, size 0x4, align 4
    float32 m_flAspectRatio; // offset 0xAA8, size 0x4, align 4
    CHandle< CBaseEntity > m_hSpectatorQueryUnit; // offset 0xAAC, size 0x4, align 4
    int32 m_iStatsPanel; // offset 0xAB0, size 0x4, align 4
    int32 m_iShopPanel; // offset 0xAB4, size 0x4, align 4
    ShopItemViewMode_t m_iShopViewMode; // offset 0xAB8, size 0x4, align 4
    int32 m_iStatsDropdownCategory; // offset 0xABC, size 0x4, align 4
    int32 m_iStatsDropdownSort; // offset 0xAC0, size 0x4, align 4
    char[64] m_szShopString; // offset 0xAC4, size 0x40, align 1
    bool m_bInShowCaseMode; // offset 0xB04, size 0x1, align 1
    char _pad_0B05[0x3]; // offset 0xB05
    float32 m_flCameraZoomAmount; // offset 0xB08, size 0x4, align 4
    int32 m_iHighPriorityScore; // offset 0xB0C, size 0x4, align 4
    float32 m_flUnfilteredFrameTime; // offset 0xB10, size 0x4, align 4
    bool m_bUsingAssistedCameraOperator; // offset 0xB14, size 0x1, align 1
    bool m_bUsingCameraMan; // offset 0xB15, size 0x1, align 1
    char _pad_0B16[0x2]; // offset 0xB16
    int32 m_nPlayerAssistFlags; // offset 0xB18, size 0x4, align 4
    float32 m_flHighPriorityScoreTimeStamp; // offset 0xB1C, size 0x4, align 4
    float32 m_flExecuteOrdersLagCompensation; // offset 0xB20, size 0x4, align 4
    int32 m_iMusicStatus; // offset 0xB24, size 0x4, align 4
    float32[3] m_flMusicOperatorVals; // offset 0xB28, size 0xC, align 4
    int32[4] m_iMusicOperatorVals; // offset 0xB34, size 0x10, align 4
    char _pad_0B44[0x4]; // offset 0xB44
    CountdownTimer m_MusicRestTime; // offset 0xB48, size 0x18, align 8
    CHandle< CBaseEntity > m_hKillCamUnit; // offset 0xB60, size 0x4, align 4
    VectorWS m_vecCrosshairTracePos; // offset 0xB64, size 0xC, align 4
    CEntityIndex m_iCrosshairEntity; // offset 0xB70, size 0x4, align 4
    PlayerID_t m_nPlayerID; // offset 0xB74, size 0x4, align 255
    CHandle< CBaseEntity > m_hAssignedHero; // offset 0xB78, size 0x4, align 4
    char _pad_0B7C[0xC]; // offset 0xB7C
    bool m_bTeleportRequiresHalt; // offset 0xB88, size 0x1, align 1
    bool m_bChannelRequiresHalt; // offset 0xB89, size 0x1, align 1
    char _pad_0B8A[0x2E]; // offset 0xB8A
    bool m_bInteractionChannelsRequiresHalt; // offset 0xBB8, size 0x1, align 1
    char _pad_0BB9[0x3]; // offset 0xBB9
    int32 m_nServerOrderSequenceNumber; // offset 0xBBC, size 0x4, align 4
    float32 m_flLastOrderTime; // offset 0xBC0, size 0x4, align 4
    float32 m_flLastKnownActiveTime; // offset 0xBC4, size 0x4, align 4
    uint32 m_nLastOrderLatency; // offset 0xBC8, size 0x4, align 4
    GameTime_t m_flLastReconnectTime; // offset 0xBCC, size 0x4, align 255
    GameTime_t m_fLastSuggestionTime; // offset 0xBD0, size 0x4, align 255
    char _pad_0BD4[0x1C]; // offset 0xBD4
    bool m_bWantsRandomHero; // offset 0xBF0, size 0x1, align 1
    bool m_bFullyJoinedServer; // offset 0xBF1, size 0x1, align 1
    char _pad_0BF2[0x2]; // offset 0xBF2
    int32 m_nCheatDetectOrderReferenceCommandNumber; // offset 0xBF4, size 0x4, align 4
    PlayerID_t m_iSwapPreferencePlayerID; // offset 0xBF8, size 0x4, align 255
    uint32 m_nCoachListenMask; // offset 0xBFC, size 0x4, align 4
    int32 m_nCachedCoachedTeam; // offset 0xC00, size 0x4, align 4
    float32[2] m_flLastChatWheelTime; // offset 0xC04, size 0x8, align 4
    float32[2] m_flLastChatWheelAudioTime; // offset 0xC0C, size 0x8, align 4
    float32[2] m_flLastChatWheelAllChatAudioTime; // offset 0xC14, size 0x8, align 4
    float32 m_flLastChatWheelSprayTime; // offset 0xC1C, size 0x4, align 4
    float32 m_flLastChatWheelLongCooldownTime; // offset 0xC20, size 0x4, align 4
    float32 m_flLastPingTime; // offset 0xC24, size 0x4, align 4
    float32 m_flPingAllowance; // offset 0xC28, size 0x4, align 4
    float32 m_flLastMapLineTime; // offset 0xC2C, size 0x4, align 4
    float32 m_flMapLineAllowance; // offset 0xC30, size 0x4, align 4
    float32 m_flLastWaypointPathPingTime; // offset 0xC34, size 0x4, align 4
    float32 m_flWaypointPathPingAllowance; // offset 0xC38, size 0x4, align 4
    float32 m_flLastVersusBehaviorTime; // offset 0xC3C, size 0x4, align 4
    float32 m_flVersusBehaviorAllowance; // offset 0xC40, size 0x4, align 4
    uint8[10] m_pOrderRetirementHistory; // offset 0xC44, size 0xA, align 1
    uint16 m_nOrderRetirementSum; // offset 0xC4E, size 0x2, align 2
    int32 m_nOrderRetirementLastTick; // offset 0xC50, size 0x4, align 4
    float32 m_flLastReportedMissedSnapshotRate; // offset 0xC54, size 0x4, align 4
};
