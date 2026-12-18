#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SquirrelScope : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 spell_amp_per_captain; // offset 0x1B18, size 0x4, align 4
    int32 max_captains_per_round; // offset 0x1B1C, size 0x4, align 4
    float32 manacost_reduction_pct; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
