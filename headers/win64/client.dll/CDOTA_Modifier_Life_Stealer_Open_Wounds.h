#pragma once

class CDOTA_Modifier_Life_Stealer_Open_Wounds : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32[8] slow_steps; // offset 0x1B18, size 0x20, align 4
    int32 heal_percent; // offset 0x1B38, size 0x4, align 4
    int32 m_nDamageTracker; // offset 0x1B3C, size 0x4, align 4
    int32 damage_threshold; // offset 0x1B40, size 0x4, align 4
    float32 spread_radius; // offset 0x1B44, size 0x4, align 4
    int32 max_health_as_damage_pct; // offset 0x1B48, size 0x4, align 4
    int32 attack_speed_on_target; // offset 0x1B4C, size 0x4, align 4
};
