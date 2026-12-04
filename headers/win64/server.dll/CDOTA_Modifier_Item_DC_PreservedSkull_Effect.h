#pragma once

class CDOTA_Modifier_Item_DC_PreservedSkull_Effect : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 cooldown_reduction_pct; // offset 0x1B18, size 0x4, align 4
    float32 aura_mana_regen; // offset 0x1B1C, size 0x4, align 4
};
