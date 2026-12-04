#pragma once

class CDOTA_Modifier_Item_DC_GiantsRing : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B1C, size 0x4, align 4
    int32 model_scale; // offset 0x1B20, size 0x4, align 4
    float32 damage_radius; // offset 0x1B24, size 0x4, align 4
    int32 pct_str_damage_per_second; // offset 0x1B28, size 0x4, align 4
    float32 tick_rate; // offset 0x1B2C, size 0x4, align 4
};
