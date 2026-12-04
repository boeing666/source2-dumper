#pragma once

class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x6E0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    CHandle< C_BaseEntity > m_hDoorPrizeSpawner; // offset 0x670, size 0x4, align 4
    VectorWS[4] m_arrPlayerSpawners; // offset 0x674, size 0x30, align 4
    VectorWS[4] m_arrPlayerIntroSpawners; // offset 0x6A4, size 0x30, align 4
    CHandle< C_BaseEntity > m_hIntroCurtains; // offset 0x6D4, size 0x4, align 4
    CHandle< C_BaseEntity > m_hIntroCameraPosition; // offset 0x6D8, size 0x4, align 4
    bool m_bCreatedDoorPrize; // offset 0x6DC, size 0x1, align 1
    bool m_bIntroCurtainsClosed; // offset 0x6DD, size 0x1, align 1
    bool m_bQueueAnnouncerFirstSaferoom; // offset 0x6DE, size 0x1, align 1
    char _pad_06DF[0x1]; // offset 0x6DF
};
