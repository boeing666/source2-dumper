#pragma once

class CDOTA_Modifier_Underlord_Portal_Warp_Channel : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nfxTargetTp; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nfxTargetTp2; // offset 0x1B1C, size 0x4, align 255
    ParticleIndex_t m_nfxAmbientFx; // offset 0x1B20, size 0x4, align 255
    ParticleIndex_t m_nfxPortal1; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nfxPortal2; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x14]; // offset 0x1B2C
    CHandle< CBaseEntity > m_hPortal; // offset 0x1B40, size 0x4, align 4
    CHandle< CBaseEntity > m_hOtherPortal; // offset 0x1B44, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B48, size 0xC, align 4
    float32 m_flTotalTime; // offset 0x1B54, size 0x4, align 4
    float32 m_flElapsedTimePortion; // offset 0x1B58, size 0x4, align 4
    float32 animation_rate; // offset 0x1B5C, size 0x4, align 4
    int32 stop_distance; // offset 0x1B60, size 0x4, align 4
    char _pad_1B64[0x4]; // offset 0x1B64
};
