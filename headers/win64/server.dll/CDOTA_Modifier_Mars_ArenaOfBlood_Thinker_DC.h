#pragma once

class CDOTA_Modifier_Mars_ArenaOfBlood_Thinker_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 formation_time; // offset 0x1B1C, size 0x4, align 4
    float32 m_flInitialZ; // offset 0x1B20, size 0x4, align 4
    float32 m_flFinalZ; // offset 0x1B24, size 0x4, align 4
    char _pad_1B28[0x28]; // offset 0x1B28
    bool m_bCaughtOne; // offset 0x1B50, size 0x1, align 1
    bool m_bKilledOne; // offset 0x1B51, size 0x1, align 1
    char _pad_1B52[0x6]; // offset 0x1B52
    CUtlVector< CHandle< CBaseEntity > > m_vecVisionBlockers; // offset 0x1B58, size 0x18, align 8
};
