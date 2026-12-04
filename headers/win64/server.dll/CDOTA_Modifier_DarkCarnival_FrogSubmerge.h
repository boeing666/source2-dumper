#pragma once

class CDOTA_Modifier_DarkCarnival_FrogSubmerge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movespeed_bonus_pct; // offset 0x1B18, size 0x4, align 4
    float32 aura_radius; // offset 0x1B1C, size 0x4, align 4
    float32 puddle_trail_interval; // offset 0x1B20, size 0x4, align 4
    float32 puddle_trail_duration; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_flNodrawTime; // offset 0x1B28, size 0x4, align 255
    GameTime_t m_flNextDescentMovement; // offset 0x1B2C, size 0x4, align 255
    GameTime_t m_flNextParticleTime; // offset 0x1B30, size 0x4, align 255
    bool m_bNodrawApplied; // offset 0x1B34, size 0x1, align 1
    bool m_bDescending; // offset 0x1B35, size 0x1, align 1
    char _pad_1B36[0x1A]; // offset 0x1B36
};
