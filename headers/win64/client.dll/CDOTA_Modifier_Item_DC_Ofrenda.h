#pragma once

class CDOTA_Modifier_Item_DC_Ofrenda : public CDOTA_Modifier_Item_DC_Revenants_Tome /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_health; // offset 0x1B18, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_hp_regen; // offset 0x1B20, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B24, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B28, size 0x4, align 4
    float32 spell_lifesteal_while_active; // offset 0x1B2C, size 0x4, align 4
    float32 aura_radius; // offset 0x1B30, size 0x4, align 4
    float32 aoe_bonus; // offset 0x1B34, size 0x4, align 4
};
