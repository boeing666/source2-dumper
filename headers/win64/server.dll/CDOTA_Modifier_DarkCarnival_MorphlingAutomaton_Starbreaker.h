#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_Starbreaker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 duration; // offset 0x1B18, size 0x4, align 4
    float32 movement_distance; // offset 0x1B1C, size 0x4, align 4
    float32 swipe_radius; // offset 0x1B20, size 0x4, align 4
    float32 swing_damage; // offset 0x1B24, size 0x4, align 4
    float32 sweep_slow_duration; // offset 0x1B28, size 0x4, align 4
    float32 smash_radius; // offset 0x1B2C, size 0x4, align 4
    float32 smash_distance_from_hero; // offset 0x1B30, size 0x4, align 4
    float32 smash_stun_duration; // offset 0x1B34, size 0x4, align 4
    int32 total_attacks; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x14]; // offset 0x1B3C
};
