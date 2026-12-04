#pragma once

class CDOTA_Modifier_Aghsfort_Minor_Stats_Upgrade : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_all_stats; // offset 0x1B18, size 0x4, align 4
    int32 bonus_primary_stat; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_movespeed; // offset 0x1B20, size 0x4, align 4
    int32 bonus_hp_regen; // offset 0x1B24, size 0x4, align 4
    int32 bonus_armor; // offset 0x1B28, size 0x4, align 4
    int32 bonus_attack_damage; // offset 0x1B2C, size 0x4, align 4
    int32 bonus_cast_range; // offset 0x1B30, size 0x4, align 4
    int32 bonus_spell_amp; // offset 0x1B34, size 0x4, align 4
    int32 bonus_health; // offset 0x1B38, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B3C, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B40, size 0x4, align 4
    int32 bonus_heal_amp; // offset 0x1B44, size 0x4, align 4
    int32 bonus_mana_regen; // offset 0x1B48, size 0x4, align 4
    int32 bonus_evasion; // offset 0x1B4C, size 0x4, align 4
    int32 bonus_magic_resist; // offset 0x1B50, size 0x4, align 4
    int32 bonus_lifesteal; // offset 0x1B54, size 0x4, align 4
};
