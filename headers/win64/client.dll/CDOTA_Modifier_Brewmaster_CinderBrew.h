#pragma once

class CDOTA_Modifier_Brewmaster_CinderBrew : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movement_slow; // offset 0x1B18, size 0x4, align 4
    bool m_bIgniteActive; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    float32 m_flDamagePerTick; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
