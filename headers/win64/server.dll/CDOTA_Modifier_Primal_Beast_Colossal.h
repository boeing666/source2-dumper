#pragma once

class CDOTA_Modifier_Primal_Beast_Colossal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 model_scale_per_stack; // offset 0x1B18, size 0x4, align 4
    int32 base_slow_resist; // offset 0x1B1C, size 0x4, align 4
    int32 base_aoe; // offset 0x1B20, size 0x4, align 4
    int32 hp_per_threshold; // offset 0x1B24, size 0x4, align 4
    float32 slow_resistance_per_threshold; // offset 0x1B28, size 0x4, align 4
    float32 aoe_per_threshold; // offset 0x1B2C, size 0x4, align 4
    float32 trample_bonus; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
