#pragma once

class CDOTA_Modifier_Bex_EldritchGrasp_Latch : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 latch_range; // offset 0x1B18, size 0x4, align 4
    float32 madness_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B20, size 0x4, align 4
    float32 latch_first_tick_delay; // offset 0x1B24, size 0x4, align 4
    int32 latch_tick_count; // offset 0x1B28, size 0x4, align 4
    float32 duration; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flNextTickTime; // offset 0x1B30, size 0x4, align 255
    float32 m_flTickInterval; // offset 0x1B34, size 0x4, align 4
    int32 m_nTicksApplied; // offset 0x1B38, size 0x4, align 4
    float32 slow_pct; // offset 0x1B3C, size 0x4, align 4
    int32 attackspeed_slow; // offset 0x1B40, size 0x4, align 4
    CHandle< CBaseEntity > m_hGrasper; // offset 0x1B44, size 0x4, align 4
    ParticleIndex_t m_nTentacleFXIndex; // offset 0x1B48, size 0x4, align 255
    bool m_bPullFailure; // offset 0x1B4C, size 0x1, align 1
    char _pad_1B4D[0x3]; // offset 0x1B4D
};
