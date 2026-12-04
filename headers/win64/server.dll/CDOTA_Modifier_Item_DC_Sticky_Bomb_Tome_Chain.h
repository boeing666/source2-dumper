#pragma once

class CDOTA_Modifier_Item_DC_Sticky_Bomb_Tome_Chain : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 extra_bombs; // offset 0x1B18, size 0x4, align 4
    float32 attach_detect_radius; // offset 0x1B1C, size 0x4, align 4
    float32 launch_interval; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< CHandle< CBaseEntity > > m_vecBlacklist; // offset 0x1B28, size 0x18, align 8
    bool m_bChainReserved; // offset 0x1B40, size 0x1, align 1
    bool m_bSpawnedChildren; // offset 0x1B41, size 0x1, align 1
    char _pad_1B42[0x2]; // offset 0x1B42
    int32 m_nGeneration; // offset 0x1B44, size 0x4, align 4
};
