#pragma once

class CDOTA_Modifier_Item_DC_TreadsOfErmacor : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_all_stats; // offset 0x1B20, size 0x4, align 4
    int32 bonus_selected_stat; // offset 0x1B24, size 0x4, align 4
    int32 bonus_selected_health; // offset 0x1B28, size 0x4, align 4
    float32 bonus_selected_health_regen; // offset 0x1B2C, size 0x4, align 4
    float32 bonus_selected_max_mana_percentage; // offset 0x1B30, size 0x4, align 4
    float32 bonus_selected_mana_regen; // offset 0x1B34, size 0x4, align 4
    float32 bonus_selected_armor; // offset 0x1B38, size 0x4, align 4
    int32 bonus_selected_attack_speed; // offset 0x1B3C, size 0x4, align 4
};
