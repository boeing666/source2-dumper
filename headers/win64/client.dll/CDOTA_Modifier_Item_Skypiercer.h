#pragma once

class CDOTA_Modifier_Item_Skypiercer : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    float32 bonus_armor; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B20, size 0x4, align 4
    int32 hp_regen_amp; // offset 0x1B24, size 0x4, align 4
    int32 slow_resistance; // offset 0x1B28, size 0x4, align 4
    float32 bonus_evasion; // offset 0x1B2C, size 0x4, align 4
    float32 buff_cooldown_acceleration_pct; // offset 0x1B30, size 0x4, align 4
    float32 close_radius; // offset 0x1B34, size 0x4, align 4
    bool m_bEnemyClose; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    float32 m_flInterval; // offset 0x1B3C, size 0x4, align 4
};
