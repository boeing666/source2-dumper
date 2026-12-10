#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FrostboundCompass : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 icicle_damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 icicle_speed; // offset 0x1B24, size 0x4, align 4
    float32 icicle_width; // offset 0x1B28, size 0x4, align 4
    float32 icicle_distance; // offset 0x1B2C, size 0x4, align 4
    float32 cold_snap_bounce_radius; // offset 0x1B30, size 0x4, align 4
    float32 ice_wall_damage_pct; // offset 0x1B34, size 0x4, align 4
    float32 ice_wall_slow_pct; // offset 0x1B38, size 0x4, align 4
    bool m_bFireCardinal; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
