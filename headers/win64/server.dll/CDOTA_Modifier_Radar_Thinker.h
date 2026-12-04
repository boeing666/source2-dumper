#pragma once

class CDOTA_Modifier_Radar_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 radius; // offset 0x1B18, size 0x4, align 4
    bool m_bEverFound; // offset 0x1B1C, size 0x1, align 1
    bool m_bBonus; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    ParticleIndex_t m_nScanParticleIndex; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
