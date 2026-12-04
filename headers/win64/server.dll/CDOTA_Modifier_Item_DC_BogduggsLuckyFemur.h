#pragma once

class CDOTA_Modifier_Item_DC_BogduggsLuckyFemur : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 max_mana_penalty; // offset 0x1B18, size 0x4, align 4
    int32 intelligence_penalty; // offset 0x1B1C, size 0x4, align 4
    float32 mana_regen_sec; // offset 0x1B20, size 0x4, align 4
    int32 refresh_pct; // offset 0x1B24, size 0x4, align 4
};
