#pragma once

class CDOTA_Modifier_Special_Mars_Spear_Burning_Trail_Thinker_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vPathDir; // offset 0x1B18, size 0xC, align 4
    float32 shard_trail_radius; // offset 0x1B24, size 0x4, align 4
    float32 shard_debuff_linger_duration; // offset 0x1B28, size 0x4, align 4
    float32 shard_interval; // offset 0x1B2C, size 0x4, align 4
};
