#pragma once

class CDOTA_Modifier_Item_DC_Demolitionists_Boots : public CDOTA_Modifier_Item_DC_Proximity_Mine_Tome /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B58]; // offset 0x0
    int32 bonus_movement; // offset 0x1B58, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B5C, size 0x4, align 4
    int32 bonus_health; // offset 0x1B60, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B64, size 0x4, align 4
    float32 aura_radius; // offset 0x1B68, size 0x4, align 4
    float32 bonus_cooldown; // offset 0x1B6C, size 0x4, align 4
};
