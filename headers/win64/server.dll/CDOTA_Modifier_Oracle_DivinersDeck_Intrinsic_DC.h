#pragma once

class CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B50]; // offset 0x0
    bool enabled; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x3]; // offset 0x1B51
    int32 cards_pulled; // offset 0x1B54, size 0x4, align 4
    int32 scepter_bonus_cards; // offset 0x1B58, size 0x4, align 4
    float32 spell_amplification; // offset 0x1B5C, size 0x4, align 4
    float32 gold_bonus_pct; // offset 0x1B60, size 0x4, align 4
    float32 int_bonus_pct; // offset 0x1B64, size 0x4, align 4
};
