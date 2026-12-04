#pragma once

class CDOTA_Modifier_Morphling_Morph_Agi : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 mana_cost; // offset 0x1B18, size 0x4, align 4
    int32 points_per_tick; // offset 0x1B1C, size 0x4, align 4
    float32 morph_rate; // offset 0x1B20, size 0x4, align 4
    float32 m_flCooldown; // offset 0x1B24, size 0x4, align 4
    char _pad_1B28[0x18]; // offset 0x1B28
};
