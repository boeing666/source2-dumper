#pragma once

class CDOTA_Modifier_Lich_Ice_Spire : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 aura_radius; // offset 0x1B18, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B1C, size 0x4, align 255
    CountdownTimer m_Timer; // offset 0x1B20, size 0x18, align 8
    bool has_aura; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x7]; // offset 0x1B39
};
