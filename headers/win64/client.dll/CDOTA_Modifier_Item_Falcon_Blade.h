#pragma once

class CDOTA_Modifier_Item_Falcon_Blade : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage_per_kill; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_damage_per_assist; // offset 0x1B20, size 0x4, align 4
    int32 bonus_health; // offset 0x1B24, size 0x4, align 4
    int32 max_damage; // offset 0x1B28, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B2C, size 0x4, align 4
    int32 stack_limit; // offset 0x1B30, size 0x4, align 4
    float32 stack_duration; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_flStackDieTime; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
