#pragma once

class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x858, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x7E8]; // offset 0x0
    CHandle< C_BaseEntity > m_hDoorPrizeSpawner; // offset 0x7E8, size 0x4, align 4
    VectorWS[4] m_arrPlayerSpawners; // offset 0x7EC, size 0x30, align 4
    VectorWS[4] m_arrPlayerIntroSpawners; // offset 0x81C, size 0x30, align 4
    CHandle< C_BaseEntity > m_hIntroCurtains; // offset 0x84C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hIntroCameraPosition; // offset 0x850, size 0x4, align 4
    bool m_bCreatedDoorPrize; // offset 0x854, size 0x1, align 1
    bool m_bIntroCurtainsClosed; // offset 0x855, size 0x1, align 1
    bool m_bQueueAnnouncerFirstSaferoom; // offset 0x856, size 0x1, align 1
    char _pad_0857[0x1]; // offset 0x857
};
