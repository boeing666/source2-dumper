#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Revival : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 revive_time; // offset 0x1B18, size 0x4, align 4
    float32 skeleton_count; // offset 0x1B1C, size 0x4, align 4
    float32 skeleton_count_per_ascension; // offset 0x1B20, size 0x4, align 4
    float32 skeleton_base_ascension; // offset 0x1B24, size 0x4, align 4
    float32 skeleton_radius; // offset 0x1B28, size 0x4, align 4
    float32 skeleton_health_pct; // offset 0x1B2C, size 0x4, align 4
    float32 skeleton_damage_pct; // offset 0x1B30, size 0x4, align 4
    bool m_bRevived; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
