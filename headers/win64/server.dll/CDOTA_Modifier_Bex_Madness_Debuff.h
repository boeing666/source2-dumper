#pragma once

class CDOTA_Modifier_Bex_Madness_Debuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 force_attack_buffer; // offset 0x1B18, size 0x4, align 4
    int32 attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 attack_damage; // offset 0x1B20, size 0x4, align 4
    int32 attack_damage_pct; // offset 0x1B24, size 0x4, align 4
    int32 attack_range_bonus; // offset 0x1B28, size 0x4, align 4
    int32 attack_range_min; // offset 0x1B2C, size 0x4, align 4
    int32 movement_speed_pct; // offset 0x1B30, size 0x4, align 4
    float32 damage; // offset 0x1B34, size 0x4, align 4
    float32 tick_interval; // offset 0x1B38, size 0x4, align 4
    float32 fake_self_attack_lifetime; // offset 0x1B3C, size 0x4, align 4
    bool m_bForceAttackingEnemy; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B44, size 0x4, align 4
    bool m_bOwnsForceAttackTarget; // offset 0x1B48, size 0x1, align 1
    bool m_bEffectsApplied; // offset 0x1B49, size 0x1, align 1
    char _pad_1B4A[0x2]; // offset 0x1B4A
    int32 m_iOriginalAttackCapability; // offset 0x1B4C, size 0x4, align 4
    int32 m_nOriginalProjectileSpeed; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
};
