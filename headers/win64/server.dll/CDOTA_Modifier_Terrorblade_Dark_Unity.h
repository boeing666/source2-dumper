#pragma once

class CDOTA_Modifier_Terrorblade_Dark_Unity : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bInsideRadius; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 inside_radius_bonus_damage_pct; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
