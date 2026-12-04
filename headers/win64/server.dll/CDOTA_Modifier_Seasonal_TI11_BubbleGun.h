#pragma once

class CDOTA_Modifier_Seasonal_TI11_BubbleGun : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 think_interval; // offset 0x1B18, size 0x4, align 4
    int32 max_charges; // offset 0x1B1C, size 0x4, align 4
    int32 m_nChargesUsed; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
