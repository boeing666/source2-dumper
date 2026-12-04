#pragma once

class CDOTA_Modifier_Spirit_Bear_Necessities : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_int; // offset 0x1B18, size 0x4, align 4
    float32 bonus_str; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_agi; // offset 0x1B20, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B24, size 0x4, align 4
    int32 bonus_attack_damage; // offset 0x1B28, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B2C, size 0x4, align 4
    float32 bonus_health_regen_percent; // offset 0x1B30, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B34, size 0x4, align 4
    int32 bonus_health; // offset 0x1B38, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B3C, size 0x4, align 4
    float32 bonus_evasion; // offset 0x1B40, size 0x4, align 4
    int32 item_slots; // offset 0x1B44, size 0x4, align 4
};
