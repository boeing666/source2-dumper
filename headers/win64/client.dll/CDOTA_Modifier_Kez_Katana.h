#pragma once

class CDOTA_Modifier_Kez_Katana : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 katana_attack_range; // offset 0x1B18, size 0x4, align 4
    float32 katana_base_attack_time; // offset 0x1B1C, size 0x4, align 4
    int32 katana_agility_bonus_base_damage; // offset 0x1B20, size 0x4, align 4
    float32 katana_bleed_attack_damage_pct; // offset 0x1B24, size 0x4, align 4
    int32 katana_base_ms; // offset 0x1B28, size 0x4, align 4
    float32 katana_bleed_duration; // offset 0x1B2C, size 0x4, align 4
    int32 katana_swap_bonus_damage; // offset 0x1B30, size 0x4, align 4
    float32 impale_duration; // offset 0x1B34, size 0x4, align 4
    int32 bleed_as_rupture_pct; // offset 0x1B38, size 0x4, align 4
    int32 max_stacks; // offset 0x1B3C, size 0x4, align 4
    int32 m_nBonusPreAttackDamage; // offset 0x1B40, size 0x4, align 4
    bool m_bBackstab; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
    float32 m_flStacksForLifesteal; // offset 0x1B48, size 0x4, align 4
    AttackRecord_t m_nImpaleStartAttackRecord; // offset 0x1B4C, size 0x2, align 255
    AttackRecord_t m_nImpaleEndAttackRecord; // offset 0x1B4E, size 0x2, align 255
};
