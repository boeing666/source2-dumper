#pragma once

class CDOTA_Modifier_DoomBringer_Devour_Intrinsic : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_aoe_pct; // offset 0x1B18, size 0x4, align 4
    float32 bonus_spell_amp_pct; // offset 0x1B1C, size 0x4, align 4
};
