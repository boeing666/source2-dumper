#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MadnessDebuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 force_attack_buffer; // offset 0x1B18, size 0x4, align 4
    int32 attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 attack_damage_pct; // offset 0x1B20, size 0x4, align 4
    int32 attack_range_bonus; // offset 0x1B24, size 0x4, align 4
    int32 attack_range_min; // offset 0x1B28, size 0x4, align 4
    int32 movement_speed_pct; // offset 0x1B2C, size 0x4, align 4
    int32 attack_projectile_speed; // offset 0x1B30, size 0x4, align 4
    float32 tick_interval; // offset 0x1B34, size 0x4, align 4
    bool pierces_debuff_immunity; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    float32 fake_self_attack_lifetime; // offset 0x1B3C, size 0x4, align 4
    char _pad_1B40[0x10]; // offset 0x1B40
};
