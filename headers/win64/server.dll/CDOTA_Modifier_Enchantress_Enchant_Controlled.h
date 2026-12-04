#pragma once

class CDOTA_Modifier_Enchantress_Enchant_Controlled : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 enchant_health; // offset 0x1B1C, size 0x4, align 4
    int32 enchant_armor; // offset 0x1B20, size 0x4, align 4
    float32 enchant_damage; // offset 0x1B24, size 0x4, align 4
    int32 attack_range_bonus; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
