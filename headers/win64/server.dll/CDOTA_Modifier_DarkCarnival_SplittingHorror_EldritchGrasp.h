#pragma once

class CDOTA_Modifier_DarkCarnival_SplittingHorror_EldritchGrasp : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 latch_range; // offset 0x1B18, size 0x4, align 4
    float32 damage_per_second_pct; // offset 0x1B1C, size 0x4, align 4
    float32 tick_interval; // offset 0x1B20, size 0x4, align 4
    float32 move_slow_min_pct; // offset 0x1B24, size 0x4, align 4
    float32 move_slow_max_pct; // offset 0x1B28, size 0x4, align 4
    float32 latch_distance_slow_min; // offset 0x1B2C, size 0x4, align 4
    float32 latch_distance_slow_max; // offset 0x1B30, size 0x4, align 4
    float32 m_flSlow; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_flLastDamageTime; // offset 0x1B38, size 0x4, align 255
    ParticleIndex_t m_nTentacleFXIndex; // offset 0x1B3C, size 0x4, align 255
    bool m_bPullFailure; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
};
