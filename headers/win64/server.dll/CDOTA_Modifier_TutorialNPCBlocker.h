#pragma once

class CDOTA_Modifier_TutorialNPCBlocker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vecStart; // offset 0x1B18, size 0xC, align 4
    VectorWS m_vecEnd; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vecCenter; // offset 0x1B30, size 0xC, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B3C, size 0x4, align 255
    bool m_bHidden; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
};
