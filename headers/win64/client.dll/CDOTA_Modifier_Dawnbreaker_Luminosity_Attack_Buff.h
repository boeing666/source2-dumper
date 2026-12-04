#pragma once

class CDOTA_Modifier_Dawnbreaker_Luminosity_Attack_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bIsBuffedAttack; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    int32 heal_pct; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B20, size 0x4, align 4
    float32 heal_radius; // offset 0x1B24, size 0x4, align 4
    int32 heal_from_creeps; // offset 0x1B28, size 0x4, align 4
    int32 allied_healing_pct; // offset 0x1B2C, size 0x4, align 4
    bool triggered_by_celestial_hammer; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
    CUtlVector< CHandle< C_BaseEntity > > hTargets; // offset 0x1B38, size 0x18, align 8
    float32 m_flTotalToHeal; // offset 0x1B50, size 0x4, align 4
    bool m_bHasProccedCooldownReduction; // offset 0x1B54, size 0x1, align 1
    char _pad_1B55[0x3]; // offset 0x1B55
    float32 cooldown_reduction; // offset 0x1B58, size 0x4, align 4
    float32 movespeed_bonus_duration; // offset 0x1B5C, size 0x4, align 4
    float32 movespeed_bonus_from_creeps; // offset 0x1B60, size 0x4, align 4
    bool m_bShouldRecreate; // offset 0x1B64, size 0x1, align 1
    char _pad_1B65[0x3]; // offset 0x1B65
};
