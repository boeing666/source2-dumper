#pragma once

class CDOTA_Modifier_Item_DC_GravelFoot : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 damage_block; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_all_stats; // offset 0x1B20, size 0x4, align 4
    float32 bonus_hp_regen; // offset 0x1B24, size 0x4, align 4
};
