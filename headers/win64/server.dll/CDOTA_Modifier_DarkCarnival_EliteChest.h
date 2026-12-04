#pragma once

class CDOTA_Modifier_DarkCarnival_EliteChest : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecPlayerHeroes; // offset 0x1B18, size 0x18, align 8
    VectorWS m_vTeleportDestination; // offset 0x1B30, size 0xC, align 4
    ParticleIndex_t m_nArrowFXIndex; // offset 0x1B3C, size 0x4, align 255
    int32 m_nPendingGold; // offset 0x1B40, size 0x4, align 4
    EDarkCarnivalEliteChestReward m_eForcedReward; // offset 0x1B44, size 0x4, align 4
    bool m_bOpened; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x7]; // offset 0x1B49
};
