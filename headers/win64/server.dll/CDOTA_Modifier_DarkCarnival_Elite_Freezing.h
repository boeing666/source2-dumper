#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Freezing : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 slow_duration; // offset 0x1B18, size 0x4, align 4
    float32 movement_slow; // offset 0x1B1C, size 0x4, align 4
    float32 attack_slow; // offset 0x1B20, size 0x4, align 4
    float32 restoration_reduction; // offset 0x1B24, size 0x4, align 4
    float32 death_radius; // offset 0x1B28, size 0x4, align 4
    float32 death_duration; // offset 0x1B2C, size 0x4, align 4
    float32 death_damage_pct_per_second; // offset 0x1B30, size 0x4, align 4
    float32 death_tick_interval; // offset 0x1B34, size 0x4, align 4
    float32 death_stun_duration; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
