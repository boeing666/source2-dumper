#pragma once

class CDOTA_Modifier_Underlord_Portal_FX : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nPortalAmbientFX; // offset 0x1B18, size 0x4, align 255
    float32 m_fPortalRadius; // offset 0x1B1C, size 0x4, align 4
    ParticleIndex_t m_nChannelFX; // offset 0x1B20, size 0x4, align 255
    int32 m_nChannelCount; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nCountdownFX; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
