#pragma once

class CDOTA_Modifier_Item_DC_Overwhelming_Odds_Tome : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 health_portion_as_damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 m_flStoredDamage; // offset 0x1B1C, size 0x4, align 4
};
