#pragma once

class CDOTA_Modifier_Item_Battlefury : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B20, size 0x4, align 4
    int32 cleave_damage_percent; // offset 0x1B24, size 0x4, align 4
    int32 cleave_damage_percent_creep; // offset 0x1B28, size 0x4, align 4
    float32 cleave_starting_width; // offset 0x1B2C, size 0x4, align 4
    float32 cleave_ending_width; // offset 0x1B30, size 0x4, align 4
    float32 cleave_distance; // offset 0x1B34, size 0x4, align 4
    int32 upgraded_cleave_bonus; // offset 0x1B38, size 0x4, align 4
    int32 upgraded_damage_bonus; // offset 0x1B3C, size 0x4, align 4
    int32 quelling_bonus; // offset 0x1B40, size 0x4, align 4
    int32 quelling_bonus_ranged; // offset 0x1B44, size 0x4, align 4
};
