#pragma once

class CDOTA_Modifier_Light_Collector : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bActive; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    int32 health_regen; // offset 0x1B1C, size 0x4, align 4
    int32 mana_regen; // offset 0x1B20, size 0x4, align 4
    int32 radius; // offset 0x1B24, size 0x4, align 4
    int32 movespeed_pct; // offset 0x1B28, size 0x4, align 4
    int32 penalty; // offset 0x1B2C, size 0x4, align 4
};
