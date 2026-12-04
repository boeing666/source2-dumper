#pragma once

class CDOTA_Modifier_WitchDoctor_Maledict : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_iStartHealth; // offset 0x1B18, size 0x4, align 4
    float32 bonus_damage; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_damage_threshold; // offset 0x1B20, size 0x4, align 4
    int32 ticks; // offset 0x1B24, size 0x4, align 4
    int32 iCurrentTick; // offset 0x1B28, size 0x4, align 4
    int32 health_restoration_reduction; // offset 0x1B2C, size 0x4, align 4
    float32 spread_radius; // offset 0x1B30, size 0x4, align 4
    float32 spread_pct; // offset 0x1B34, size 0x4, align 4
    char _pad_1B38[0x18]; // offset 0x1B38
};
