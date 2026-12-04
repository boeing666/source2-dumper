#pragma once

class CDOTA_Modifier_Aghsfort_Aziyog_Underlord_Portal_Warp_Channel : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nfxTargetTp; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nfxTargetTp2; // offset 0x1B1C, size 0x4, align 255
    ParticleIndex_t m_nfxAmbientFx; // offset 0x1B20, size 0x4, align 255
    ParticleIndex_t m_nfxPortal1; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nfxPortal2; // offset 0x1B28, size 0x4, align 255
    float32 animation_rate; // offset 0x1B2C, size 0x4, align 4
    int32 stop_distance; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
