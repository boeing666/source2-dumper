#pragma once

class CDOTA_Modifier_Item_BerserkersSabatons_Active : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 unholy_bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 unholy_bonus_strength; // offset 0x1B1C, size 0x4, align 4
    int32 unholy_bonus_armor; // offset 0x1B20, size 0x4, align 4
    int32 unholy_bonus_slow_resistance; // offset 0x1B24, size 0x4, align 4
    int32 unholy_health_drain_per_second; // offset 0x1B28, size 0x4, align 4
    float32 unholy_health_drain_pct_per_second; // offset 0x1B2C, size 0x4, align 4
    int32 phase_movement_speed; // offset 0x1B30, size 0x4, align 4
    int32 phase_movement_speed_range; // offset 0x1B34, size 0x4, align 4
    int32 m_nStrengthTicks; // offset 0x1B38, size 0x4, align 4
    float32 m_flTickInterval; // offset 0x1B3C, size 0x4, align 4
};
