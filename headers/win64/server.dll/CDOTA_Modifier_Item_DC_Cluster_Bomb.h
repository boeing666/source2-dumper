#pragma once

class CDOTA_Modifier_Item_DC_Cluster_Bomb : public CDOTA_Modifier_Item_DC_Sticky_Bomb_Tome /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B30]; // offset 0x0
    int32 bonus_mana; // offset 0x1B30, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B34, size 0x4, align 4
    int32 cast_range_bonus; // offset 0x1B38, size 0x4, align 4
    float32 aoe_bonus; // offset 0x1B3C, size 0x4, align 4
};
