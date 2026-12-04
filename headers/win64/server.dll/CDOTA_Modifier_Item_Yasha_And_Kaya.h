#pragma once

class CDOTA_Modifier_Item_Yasha_And_Kaya : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_agility; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 movement_speed_percent_bonus; // offset 0x1B20, size 0x4, align 4
    int32 movement_speed_percent_bonus_melee; // offset 0x1B24, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B28, size 0x4, align 4
    int32 spell_amp; // offset 0x1B2C, size 0x4, align 4
    int32 mana_regen_multiplier; // offset 0x1B30, size 0x4, align 4
    int32 healing_amp; // offset 0x1B34, size 0x4, align 4
    int32 cast_speed_pct; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
