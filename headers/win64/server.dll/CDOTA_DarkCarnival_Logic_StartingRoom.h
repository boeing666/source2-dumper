#pragma once

class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x5A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x518]; // offset 0x0
    CHandle< CBaseEntity > m_hDoorPrizeSpawner; // offset 0x518, size 0x4, align 4
    VectorWS[4] m_arrPlayerSpawners; // offset 0x51C, size 0x30, align 4
    VectorWS[4] m_arrPlayerIntroSpawners; // offset 0x54C, size 0x30, align 4
    CHandle< CBaseEntity > m_hIntroCurtains; // offset 0x57C, size 0x4, align 4
    CHandle< CBaseEntity > m_hIntroCameraPosition; // offset 0x580, size 0x4, align 4
    bool m_bCreatedDoorPrize; // offset 0x584, size 0x1, align 1
    bool m_bIntroCurtainsClosed; // offset 0x585, size 0x1, align 1
    bool m_bQueueAnnouncerFirstSaferoom; // offset 0x586, size 0x1, align 1
    char _pad_0587[0x1]; // offset 0x587
    CHandle< CTriggerMultiple > m_hInteriorVolume; // offset 0x588, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > m_hDoorPrize; // offset 0x58C, size 0x4, align 4
    int32 m_nDoorPrizeStageObjective; // offset 0x590, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x594, size 0x4, align 4
    int32 m_nDoorPrizeViewerID; // offset 0x598, size 0x4, align 4
    char _pad_059C[0x4]; // offset 0x59C
};
