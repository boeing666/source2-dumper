#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BottomlessGullet : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 strength_per_kill; // offset 0x1B18, size 0x4, align 4
    float32 captain_strength_multiplier; // offset 0x1B1C, size 0x4, align 4
    float32 barrier_strength_multiplier; // offset 0x1B20, size 0x4, align 4
    float32 barrier_duration; // offset 0x1B24, size 0x4, align 4
    float32 max_model_scale_pct; // offset 0x1B28, size 0x4, align 4
    float32 max_model_scale_strength; // offset 0x1B2C, size 0x4, align 4
    float32 m_flBonusStrength; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
