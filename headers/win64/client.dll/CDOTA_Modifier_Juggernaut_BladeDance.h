#pragma once

class CDOTA_Modifier_Juggernaut_BladeDance : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 blade_dance_crit_mult; // offset 0x1B18, size 0x4, align 4
    int32 blade_dance_crit_chance; // offset 0x1B1C, size 0x4, align 4
    int32 blade_dance_lifesteal; // offset 0x1B20, size 0x4, align 4
    bool m_bHasCrit; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
