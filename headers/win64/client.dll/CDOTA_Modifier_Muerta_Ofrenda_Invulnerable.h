#pragma once

class CDOTA_Modifier_Muerta_Ofrenda_Invulnerable : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nFXIndexAoE; // offset 0x1B1C, size 0x4, align 255
    float32 effect_radius; // offset 0x1B20, size 0x4, align 4
    bool bActive; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
