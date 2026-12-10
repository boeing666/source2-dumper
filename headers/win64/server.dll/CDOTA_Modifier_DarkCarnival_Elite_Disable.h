#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Disable : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 interval; // offset 0x1B18, size 0x4, align 4
    float32 search_radius; // offset 0x1B1C, size 0x4, align 4
    float32 wave_speed; // offset 0x1B20, size 0x4, align 4
    float32 wave_distance; // offset 0x1B24, size 0x4, align 4
    float32 wave_radius; // offset 0x1B28, size 0x4, align 4
    float32 disable_duration; // offset 0x1B2C, size 0x4, align 4
    float32 damage_pct; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_flNextBlastTime; // offset 0x1B34, size 0x4, align 255
};
