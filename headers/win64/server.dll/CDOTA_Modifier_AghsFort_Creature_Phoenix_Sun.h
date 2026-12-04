#pragma once

class CDOTA_Modifier_AghsFort_Creature_Phoenix_Sun : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 aura_radius; // offset 0x1B18, size 0x4, align 4
    float32 stun_duration; // offset 0x1B1C, size 0x4, align 4
    int32 max_hero_attacks; // offset 0x1B20, size 0x4, align 4
    int32 max_hero_attacks_scepter; // offset 0x1B24, size 0x4, align 4
    int32 max_hero_attacks_required; // offset 0x1B28, size 0x4, align 4
    float32 caster_life_pct; // offset 0x1B2C, size 0x4, align 4
    CHandle< CBaseEntity > m_hSecondaryTarget; // offset 0x1B30, size 0x4, align 4
    int32 m_iAttackCount; // offset 0x1B34, size 0x4, align 4
    int32 creep_attacks_count; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
