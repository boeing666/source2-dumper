#pragma once

class CDOTA_Modifier_Bex_Engorge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecEngorgedEnemies; // offset 0x1B18, size 0x18, align 8
    float32 radius; // offset 0x1B30, size 0x4, align 4
    float32 modelscale; // offset 0x1B34, size 0x4, align 4
    int32 break_distance; // offset 0x1B38, size 0x4, align 4
    VectorWS m_vPreviousPosition; // offset 0x1B3C, size 0xC, align 4
};
