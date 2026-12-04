#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BarbedPlate : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 spread_speed; // offset 0x1B20, size 0x4, align 4
    int32 stacks_per_chakram; // offset 0x1B24, size 0x4, align 4
    float32 damage_pct; // offset 0x1B28, size 0x4, align 4
    float32 hit_radius; // offset 0x1B2C, size 0x4, align 4
    float32 orbit_radius; // offset 0x1B30, size 0x4, align 4
    float32 rotation_time; // offset 0x1B34, size 0x4, align 4
    float32 hit_interval; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x1C]; // offset 0x1B3C
    float32 m_flRotation; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x18]; // offset 0x1B5C
    bool m_bLoopSoundPlaying; // offset 0x1B74, size 0x1, align 1
    char _pad_1B75[0x3]; // offset 0x1B75
};
