#pragma once

class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x878, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CHandle< CBaseEntity > m_hDoorPrizeSpawner; // offset 0x7F0, size 0x4, align 4
    VectorWS[4] m_arrPlayerSpawners; // offset 0x7F4, size 0x30, align 4
    VectorWS[4] m_arrPlayerIntroSpawners; // offset 0x824, size 0x30, align 4
    CHandle< CBaseEntity > m_hIntroCurtains; // offset 0x854, size 0x4, align 4
    CHandle< CBaseEntity > m_hIntroCameraPosition; // offset 0x858, size 0x4, align 4
    bool m_bCreatedDoorPrize; // offset 0x85C, size 0x1, align 1
    bool m_bIntroCurtainsClosed; // offset 0x85D, size 0x1, align 1
    bool m_bQueueAnnouncerFirstSaferoom; // offset 0x85E, size 0x1, align 1
    char _pad_085F[0x1]; // offset 0x85F
    CHandle< CTriggerMultiple > m_hInteriorVolume; // offset 0x860, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > m_hDoorPrize; // offset 0x864, size 0x4, align 4
    int32 m_nDoorPrizeStageObjective; // offset 0x868, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x86C, size 0x4, align 4
    int32 m_nDoorPrizeViewerID; // offset 0x870, size 0x4, align 4
    char _pad_0874[0x4]; // offset 0x874
};
