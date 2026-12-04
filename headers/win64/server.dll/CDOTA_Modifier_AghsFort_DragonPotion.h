#pragma once

class CDOTA_Modifier_AghsFort_DragonPotion : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_iOriginalAttackCapabilities; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlSymbolLarge m_iszRangedAttackEffect; // offset 0x1B20, size 0x8, align 8
    int32 bonus_movement_speed; // offset 0x1B28, size 0x4, align 4
    int32 bonus_attack_damage; // offset 0x1B2C, size 0x4, align 4
    int32 bonus_attack_range; // offset 0x1B30, size 0x4, align 4
    int32 attack_projectile_speed; // offset 0x1B34, size 0x4, align 4
    int32 magic_resistance; // offset 0x1B38, size 0x4, align 4
    int32 model_scale; // offset 0x1B3C, size 0x4, align 4
    int32 skin_number; // offset 0x1B40, size 0x4, align 4
    bool flying_movement; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
};
