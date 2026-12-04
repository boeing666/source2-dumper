#pragma once

class CDOTA_Modifier_ShadowShaman_Shackles : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t nShackleFXIndex; // offset 0x1B18, size 0x4, align 255
    float32 tick_interval; // offset 0x1B1C, size 0x4, align 4
    float32 total_damage; // offset 0x1B20, size 0x4, align 4
    float32 channel_time; // offset 0x1B24, size 0x4, align 4
    float32 heal_percentage; // offset 0x1B28, size 0x4, align 4
    bool bApplyHeal; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    float32 scepter_shock_pct; // offset 0x1B30, size 0x4, align 4
    float32 scepter_shock_radius; // offset 0x1B34, size 0x4, align 4
    float32 scepter_shock_interval; // offset 0x1B38, size 0x4, align 4
    float32 ally_break_range; // offset 0x1B3C, size 0x4, align 4
    GameTime_t m_flNextShockTime; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x14]; // offset 0x1B44
};
