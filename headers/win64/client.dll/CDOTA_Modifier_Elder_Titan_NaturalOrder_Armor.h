#pragma once

class CDOTA_Modifier_Elder_Titan_NaturalOrder_Armor : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 armor_reduction_pct; // offset 0x1B18, size 0x4, align 4
    float32 m_flArmorReduction; // offset 0x1B1C, size 0x4, align 4
    float32 armor_per_tick; // offset 0x1B20, size 0x4, align 4
    float32 tick_rate; // offset 0x1B24, size 0x4, align 4
    int32 max_stacks; // offset 0x1B28, size 0x4, align 4
    int32 m_nTickCount; // offset 0x1B2C, size 0x4, align 4
};
