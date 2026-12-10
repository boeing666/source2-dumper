#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ResoundingGong_Madness : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 confusion_damage_pct; // offset 0x1B18, size 0x4, align 4
    int32 confusion_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 confusion_attack_range_bonus; // offset 0x1B20, size 0x4, align 4
    int32 confusion_attack_range_min; // offset 0x1B24, size 0x4, align 4
    int32 confusion_movement_speed_pct; // offset 0x1B28, size 0x4, align 4
    int32 confusion_force_attack_buffer; // offset 0x1B2C, size 0x4, align 4
    float32 confusion_fake_self_attack_lifetime; // offset 0x1B30, size 0x4, align 4
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B34, size 0x4, align 4
    bool m_bYieldedForceAttack; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    int32 m_iOriginalAttackCapability; // offset 0x1B3C, size 0x4, align 4
    int32 m_nOriginalProjectileSpeed; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
