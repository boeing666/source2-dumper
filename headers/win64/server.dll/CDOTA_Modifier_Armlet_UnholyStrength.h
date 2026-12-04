#pragma once

class CDOTA_Modifier_Armlet_UnholyStrength : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 unholy_bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 unholy_bonus_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 unholy_bonus_strength; // offset 0x1B20, size 0x4, align 4
    int32 unholy_bonus_armor; // offset 0x1B24, size 0x4, align 4
    int32 unholy_health_drain_per_second; // offset 0x1B28, size 0x4, align 4
    int32 str_tick_count; // offset 0x1B2C, size 0x4, align 4
    int32 unholy_bonus_slow_resistance; // offset 0x1B30, size 0x4, align 4
    float32 tick_interval; // offset 0x1B34, size 0x4, align 4
};
