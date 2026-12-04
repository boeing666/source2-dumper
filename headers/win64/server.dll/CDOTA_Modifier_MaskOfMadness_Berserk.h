#pragma once

class CDOTA_Modifier_MaskOfMadness_Berserk : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 berserk_bonus_attack_speed; // offset 0x1B18, size 0x4, align 4
    int32 berserk_bonus_movement_speed; // offset 0x1B1C, size 0x4, align 4
    int32 berserk_bonus_movement_speed_melee; // offset 0x1B20, size 0x4, align 4
    int32 berserk_armor_reduction; // offset 0x1B24, size 0x4, align 4
    float32 berserk_slow_resist; // offset 0x1B28, size 0x4, align 4
    float32 berserk_slow_resist_melee; // offset 0x1B2C, size 0x4, align 4
};
