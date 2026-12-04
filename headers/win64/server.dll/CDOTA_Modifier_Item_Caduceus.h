#pragma once

class CDOTA_Modifier_Item_Caduceus : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B20, size 0x4, align 4
    int32 bonus_health; // offset 0x1B24, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B28, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B2C, size 0x4, align 4
    float32 bonus_spell_damage; // offset 0x1B30, size 0x4, align 4
    float32 slow_duration; // offset 0x1B34, size 0x4, align 4
    float32 bonus_heal; // offset 0x1B38, size 0x4, align 4
    float32 haste_duration; // offset 0x1B3C, size 0x4, align 4
    float32 enemy_proc_cooldown; // offset 0x1B40, size 0x4, align 4
    float32 ally_proc_cooldown; // offset 0x1B44, size 0x4, align 4
};
