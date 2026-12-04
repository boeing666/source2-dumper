#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Meteoric : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 cooldown; // offset 0x1B18, size 0x4, align 4
    float32 search_radius; // offset 0x1B1C, size 0x4, align 4
    float32 impact_radius; // offset 0x1B20, size 0x4, align 4
    float32 channel_duration; // offset 0x1B24, size 0x4, align 4
    float32 land_time; // offset 0x1B28, size 0x4, align 4
    float32 stun_duration; // offset 0x1B2C, size 0x4, align 4
    float32 impact_damage_pct; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_flNextCastTime; // offset 0x1B34, size 0x4, align 255
};
