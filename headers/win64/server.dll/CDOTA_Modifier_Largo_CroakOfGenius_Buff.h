#pragma once

class CDOTA_Modifier_Largo_CroakOfGenius_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_duration; // offset 0x1B18, size 0x4, align 4
    float32 damage_threshold; // offset 0x1B1C, size 0x4, align 4
    float32 mana_cost_reduction; // offset 0x1B20, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B24, size 0x4, align 4
    float32 damage_portion_pct; // offset 0x1B28, size 0x4, align 4
    float32 duration_reduction; // offset 0x1B2C, size 0x4, align 4
    float32 max_distance; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
