#pragma once

class CDOTA_DarkCarnival_Logic_Airlock : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x6E0, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x518]; // offset 0x0
    CHandle< CTriggerMultiple > m_hBeforeDoorVolume; // offset 0x518, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hAfterDoorVolume; // offset 0x51C, size 0x4, align 4
    char _pad_0520[0x20]; // offset 0x520
    CUtlVector< PlayerID_t > m_vecPlayersWithin; // offset 0x540, size 0x18, align 8
    CUtlVector< PlayerID_t > m_vecPlayersCooldownsRefreshed; // offset 0x558, size 0x18, align 8
    bool m_bRefreshCooldownsOnAirlockStart; // offset 0x570, size 0x1, align 1
    char _pad_0571[0x3]; // offset 0x571
    GameTime_t m_flTeamWipeAdvanceTime; // offset 0x574, size 0x4, align 255
    CUtlVector< CTransformWS > m_vecCampSpaces; // offset 0x578, size 0x18, align 8
    char _pad_0590[0x20]; // offset 0x590
    CTransformWS m_xShrineCampSpace; // offset 0x5B0, size 0x20, align 16
    bool m_bHasShrineCampSpace; // offset 0x5D0, size 0x1, align 1
    char _pad_05D1[0x7]; // offset 0x5D1
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecStageObjectiveEventNPCs; // offset 0x5D8, size 0x18, align 8
    int32 m_nFirstEventNPCStageObjective; // offset 0x5F0, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x5F4, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecEliteChests; // offset 0x5F8, size 0x18, align 8
    int32 m_nFirstEliteChestStageObjective; // offset 0x610, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hPressurePlateObjectiveOwner; // offset 0x614, size 0x4, align 4
    int32 m_nPressurePlateOwnerObjective; // offset 0x618, size 0x4, align 4
    char _pad_061C[0x1C]; // offset 0x61C
    bool m_bCreatedPressurePlateSpotlights; // offset 0x638, size 0x1, align 1
    bool m_bAcceptingHeroes; // offset 0x639, size 0x1, align 1
    bool m_bSentButtonTimerWarning; // offset 0x63A, size 0x1, align 1
    char _pad_063B[0x9D]; // offset 0x63B
    bool m_bRoomExitBlockerActive; // offset 0x6D8, size 0x1, align 1
    char _pad_06D9[0x3]; // offset 0x6D9
    int32 m_nLootCount; // offset 0x6DC, size 0x4, align 4
};
