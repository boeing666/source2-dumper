#pragma once

class CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B50]; // offset 0x0
    bool enabled; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x3]; // offset 0x1B51
    float32 duration; // offset 0x1B54, size 0x4, align 4
    float32 spell_amplification; // offset 0x1B58, size 0x4, align 4
    float32 gold_bonus_pct; // offset 0x1B5C, size 0x4, align 4
    float32 int_bonus_pct; // offset 0x1B60, size 0x4, align 4
    char _pad_1B64[0x4]; // offset 0x1B64
};
