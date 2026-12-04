#pragma once

class CDOTA_Modifier_EarthSpirit_Magnetize : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 rock_search_radius; // offset 0x1B18, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 damage_interval; // offset 0x1B20, size 0x4, align 4
    float32 rock_explosion_delay; // offset 0x1B24, size 0x4, align 4
    float32 damage_duration; // offset 0x1B28, size 0x4, align 4
    float32 cast_radius; // offset 0x1B2C, size 0x4, align 4
    float32 rock_explosion_radius; // offset 0x1B30, size 0x4, align 4
    bool magnetized_rocks_buff_self; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    int32 magnetized_rocks_buff_self_duration; // offset 0x1B38, size 0x4, align 4
    int32 magnetize_self; // offset 0x1B3C, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hExplodedRocks; // offset 0x1B40, size 0x18, align 8
    float32 duration; // offset 0x1B58, size 0x4, align 4
    bool m_bShowOverhead; // offset 0x1B5C, size 0x1, align 1
    char _pad_1B5D[0x3]; // offset 0x1B5D
};
