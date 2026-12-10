#pragma once

class CDOTA_Modifier_Bex_CosmicHorrorBehavior : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool split; // offset 0x1B18, size 0x1, align 1
    bool large; // offset 0x1B19, size 0x1, align 1
    char _pad_1B1A[0x2]; // offset 0x1B1A
    float32 horror_search_radius; // offset 0x1B1C, size 0x4, align 4
    float32 building_damage_multiplier; // offset 0x1B20, size 0x4, align 4
    int32 horror_attack_speed; // offset 0x1B24, size 0x4, align 4
    float32 m_flMadnessOnHit; // offset 0x1B28, size 0x4, align 4
    CHandle< CBaseEntity > m_hPriorityTarget; // offset 0x1B2C, size 0x4, align 4
    CHandle< CBaseEntity > m_hSecondaryTarget; // offset 0x1B30, size 0x4, align 4
    float32 armor; // offset 0x1B34, size 0x4, align 4
    float32 magic_resist; // offset 0x1B38, size 0x4, align 4
    float32 horror_resistance_share_percent; // offset 0x1B3C, size 0x4, align 4
};
