#pragma once

class CDOTA_Modifier_DarkCarnival_FacelessVoid_TimeZone_Effect : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 enemy_move_slow; // offset 0x1B18, size 0x4, align 4
    float32 enemy_attack_slow; // offset 0x1B1C, size 0x4, align 4
    float32 enemy_cast_slow; // offset 0x1B20, size 0x4, align 4
    float32 enemy_turn_slow; // offset 0x1B24, size 0x4, align 4
    float32 ally_move_bonus; // offset 0x1B28, size 0x4, align 4
    float32 attack_damage_pct_per_second; // offset 0x1B2C, size 0x4, align 4
    float32 damage_interval; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
