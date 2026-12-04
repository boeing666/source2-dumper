#pragma once

class CDOTA_Modifier_Viper_CorrosiveSkin_Slow : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_attack_speed; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 effect_multiplier_distance; // offset 0x1B20, size 0x4, align 4
    float32 effect_multiplier; // offset 0x1B24, size 0x4, align 4
    int32 bonus_status_resistance; // offset 0x1B28, size 0x4, align 4
    int32 nethertoxin_bonus_pct; // offset 0x1B2C, size 0x4, align 4
    bool m_bEffectMultiplied; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
