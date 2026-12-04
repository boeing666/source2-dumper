#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_WispSpirits : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B50]; // offset 0x0
    float32 m_flRotation; // offset 0x1B50, size 0x4, align 4
    int32 spirit_count; // offset 0x1B54, size 0x4, align 4
    float32 explosion_damage; // offset 0x1B58, size 0x4, align 4
    float32 explosion_damage_attributes_pct; // offset 0x1B5C, size 0x4, align 4
    float32 pass_damage_pct; // offset 0x1B60, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B64, size 0x4, align 4
    float32 hit_radius; // offset 0x1B68, size 0x4, align 4
    float32 captain_hit_radius; // offset 0x1B6C, size 0x4, align 4
    float32 orbit_radius; // offset 0x1B70, size 0x4, align 4
    float32 pass_hit_cooldown; // offset 0x1B74, size 0x4, align 4
};
