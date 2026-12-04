#pragma once

class CDOTA_Modifier_DarkCarnival_LifeStealerAutomaton_RageMeter : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_threshold_pct_of_max; // offset 0x1B18, size 0x4, align 4
    float32 spell_hit_min_damage; // offset 0x1B1C, size 0x4, align 4
    float32 drain_start_pct_per_sec; // offset 0x1B20, size 0x4, align 4
    float32 drain_max_pct_per_sec; // offset 0x1B24, size 0x4, align 4
    float32 drain_ramp_time; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0xC]; // offset 0x1B2C
};
