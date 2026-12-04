#pragma once

class CDOTA_Modifier_Mars_Dauntless_Effect : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nDisadvantage; // offset 0x1B18, size 0x4, align 4
    int32 health_regen_per_enemy; // offset 0x1B1C, size 0x4, align 4
    float32 radius; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
