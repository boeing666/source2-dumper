#pragma once

class CDOTA_Modifier_Item_Bloodslinger_Flight_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 speed; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 damage_over_time; // offset 0x1B20, size 0x4, align 4
    int32 impact_damage; // offset 0x1B24, size 0x4, align 4
    float32 debuff_duration; // offset 0x1B28, size 0x4, align 4
    int32 movespeed_slow_min; // offset 0x1B2C, size 0x4, align 4
    int32 movespeed_slow_max; // offset 0x1B30, size 0x4, align 4
    float32 tick_rate; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
