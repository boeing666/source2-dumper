#pragma once

class CDOTA_Modifier_Item_DC_Explosive_Spring : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vTakeoffPosition; // offset 0x1B18, size 0xC, align 4
    bool m_bAirborne; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    int32 cast_speed_bonus; // offset 0x1B28, size 0x4, align 4
    int32 extra_hops; // offset 0x1B2C, size 0x4, align 4
    float32 hop_distance; // offset 0x1B30, size 0x4, align 4
    int32 hop_damage_pct; // offset 0x1B34, size 0x4, align 4
    int32 hop_duration_pct; // offset 0x1B38, size 0x4, align 4
    float32 passenger_radius; // offset 0x1B3C, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B40, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B44, size 0x4, align 4
    int32 spell_amp; // offset 0x1B48, size 0x4, align 4
    int32 mana_regen_multiplier; // offset 0x1B4C, size 0x4, align 4
};
