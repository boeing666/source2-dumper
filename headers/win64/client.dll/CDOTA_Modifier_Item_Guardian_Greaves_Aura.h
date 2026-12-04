#pragma once

class CDOTA_Modifier_Item_Guardian_Greaves_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 aura_health_regen; // offset 0x1B18, size 0x4, align 4
    float32 aura_health_regen_bonus; // offset 0x1B1C, size 0x4, align 4
    float32 aura_mana_regen; // offset 0x1B20, size 0x4, align 4
    float32 aura_mana_regen_bonus; // offset 0x1B24, size 0x4, align 4
};
