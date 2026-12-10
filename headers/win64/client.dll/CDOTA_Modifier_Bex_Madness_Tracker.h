#pragma once

class CDOTA_Modifier_Bex_Madness_Tracker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flCurrentMadness; // offset 0x1B18, size 0x4, align 4
    int32 display_overhead_numbers; // offset 0x1B1C, size 0x4, align 4
    int32 display_health_bar_fx; // offset 0x1B20, size 0x4, align 4
    float32 max_madness; // offset 0x1B24, size 0x4, align 4
    float32 madness_recovery_delay; // offset 0x1B28, size 0x4, align 4
    float32 madness_recovery_rate; // offset 0x1B2C, size 0x4, align 4
    float32 magic_resist_debuff_per_stack; // offset 0x1B30, size 0x4, align 4
    ParticleIndex_t m_nFXStackIndex; // offset 0x1B34, size 0x4, align 255
    ParticleIndex_t m_nFXHealthBarIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
