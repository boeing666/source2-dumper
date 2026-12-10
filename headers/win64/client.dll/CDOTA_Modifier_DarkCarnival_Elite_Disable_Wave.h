#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Disable_Wave : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 wave_speed; // offset 0x1B18, size 0x4, align 4
    float32 wave_distance; // offset 0x1B1C, size 0x4, align 4
    float32 wave_radius; // offset 0x1B20, size 0x4, align 4
    float32 disable_duration; // offset 0x1B24, size 0x4, align 4
    float32 damage; // offset 0x1B28, size 0x4, align 4
    Vector m_vDirection; // offset 0x1B2C, size 0xC, align 4
    float32 m_flTraveled; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flLastThink; // offset 0x1B3C, size 0x4, align 255
    CUtlVector< CHandle< C_BaseEntity > > m_vecEntitiesHit; // offset 0x1B40, size 0x18, align 8
};
