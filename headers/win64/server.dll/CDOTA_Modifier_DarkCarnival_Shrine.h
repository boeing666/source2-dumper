#pragma once

class CDOTA_Modifier_DarkCarnival_Shrine : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nReadyFXIndex; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nActiveFXIndex; // offset 0x1B1C, size 0x4, align 255
    float32 activation_range; // offset 0x1B20, size 0x4, align 4
    float32 duration; // offset 0x1B24, size 0x4, align 4
    bool m_bUsed; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x7]; // offset 0x1B29
};
