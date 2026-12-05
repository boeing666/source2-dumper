#pragma once

class CDOTA_DarkCarnival_Logic_Airlock : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x9B0, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CHandle< CTriggerMultiple > m_hBeforeDoorVolume; // offset 0x7F0, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hAfterDoorVolume; // offset 0x7F4, size 0x4, align 4
    char _pad_07F8[0x20]; // offset 0x7F8
    CUtlVector< PlayerID_t > m_vecPlayersWithin; // offset 0x818, size 0x18, align 8
    CUtlVector< PlayerID_t > m_vecPlayersCooldownsRefreshed; // offset 0x830, size 0x18, align 8
    bool m_bRefreshCooldownsOnAirlockStart; // offset 0x848, size 0x1, align 1
    char _pad_0849[0x3]; // offset 0x849
    GameTime_t m_flTeamWipeAdvanceTime; // offset 0x84C, size 0x4, align 255
    CUtlVector< CTransformWS > m_vecCampSpaces; // offset 0x850, size 0x18, align 8
    char _pad_0868[0x18]; // offset 0x868
    CTransformWS m_xShrineCampSpace; // offset 0x880, size 0x20, align 16
    bool m_bHasShrineCampSpace; // offset 0x8A0, size 0x1, align 1
    char _pad_08A1[0x7]; // offset 0x8A1
    CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecStageObjectiveEventNPCs; // offset 0x8A8, size 0x18, align 8
    int32 m_nFirstEventNPCStageObjective; // offset 0x8C0, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x8C4, size 0x4, align 4
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecEliteChests; // offset 0x8C8, size 0x18, align 8
    int32 m_nFirstEliteChestStageObjective; // offset 0x8E0, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hPressurePlateObjectiveOwner; // offset 0x8E4, size 0x4, align 4
    int32 m_nPressurePlateOwnerObjective; // offset 0x8E8, size 0x4, align 4
    char _pad_08EC[0x1C]; // offset 0x8EC
    bool m_bCreatedPressurePlateSpotlights; // offset 0x908, size 0x1, align 1
    bool m_bAcceptingHeroes; // offset 0x909, size 0x1, align 1
    bool m_bSentButtonTimerWarning; // offset 0x90A, size 0x1, align 1
    char _pad_090B[0x9D]; // offset 0x90B
    bool m_bRoomExitBlockerActive; // offset 0x9A8, size 0x1, align 1
    char _pad_09A9[0x3]; // offset 0x9A9
    int32 m_nLootCount; // offset 0x9AC, size 0x4, align 4
};
