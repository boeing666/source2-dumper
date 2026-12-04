#pragma once

class CDOTA_Modifier_Invoker_Tornado : public CDOTA_Modifier_Cyclone /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B30]; // offset 0x0
    float32 m_flLandDamage; // offset 0x1B30, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B34, size 0x4, align 4
    float32 spell_amp; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
