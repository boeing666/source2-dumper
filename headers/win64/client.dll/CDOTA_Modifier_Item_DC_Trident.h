#pragma once

class CDOTA_Modifier_Item_DC_Trident : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B20, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B24, size 0x4, align 4
    int32 status_resistance; // offset 0x1B28, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B2C, size 0x4, align 4
    int32 movement_speed_percent_bonus; // offset 0x1B30, size 0x4, align 4
    int32 hp_regen_amp; // offset 0x1B34, size 0x4, align 4
    int32 mana_regen_multiplier; // offset 0x1B38, size 0x4, align 4
    int32 spell_amp; // offset 0x1B3C, size 0x4, align 4
    int32 slow_resistance; // offset 0x1B40, size 0x4, align 4
    int32 manacost_reduction; // offset 0x1B44, size 0x4, align 4
    int32 cast_speed_pct; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
