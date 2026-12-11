#pragma once

class CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B68]; // offset 0x0
    bool enabled; // offset 0x1B68, size 0x1, align 1
    char _pad_1B69[0x3]; // offset 0x1B69
    int32 cards_pulled; // offset 0x1B6C, size 0x4, align 4
    int32 scepter_bonus_cards; // offset 0x1B70, size 0x4, align 4
    float32 spell_amplification; // offset 0x1B74, size 0x4, align 4
    float32 gold_bonus_pct; // offset 0x1B78, size 0x4, align 4
    float32 int_bonus_pct; // offset 0x1B7C, size 0x4, align 4
};
