#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SunBeam_Active : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 min_tick_interval; // offset 0x1B18, size 0x4, align 4
    float32 m_flTickAccumulator; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_flLastThinkTime; // offset 0x1B20, size 0x4, align 255
    Vector m_vBeamDirection; // offset 0x1B24, size 0xC, align 4
    float32 beam_length; // offset 0x1B30, size 0x4, align 4
    float32 beam_width; // offset 0x1B34, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B38, size 0x4, align 4
    float32 str_damage_pct; // offset 0x1B3C, size 0x4, align 4
    float32 heal_per_second; // offset 0x1B40, size 0x4, align 4
    float32 str_heal_pct; // offset 0x1B44, size 0x4, align 4
    float32 turn_rate_slow_pct; // offset 0x1B48, size 0x4, align 4
    float32 tick_interval; // offset 0x1B4C, size 0x4, align 4
};
