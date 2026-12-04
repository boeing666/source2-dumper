#pragma once

class CDOTA_Modifier_Item_DC_BogduggsBaldric : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_armor; // offset 0x1B18, size 0x4, align 4
    int32 disable_resist_pct; // offset 0x1B1C, size 0x4, align 4
    int32 move_speed_penalty; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x1C]; // offset 0x1B24
};
