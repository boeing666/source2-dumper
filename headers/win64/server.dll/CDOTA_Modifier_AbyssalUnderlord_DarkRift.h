#pragma once

class CDOTA_Modifier_AbyssalUnderlord_DarkRift : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nfxTargetTp; // offset 0x1B18, size 0x4, align 255
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 duration; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nfxAmbientFx; // offset 0x1B24, size 0x4, align 255
    bool bPointTarget; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    VectorWS vDestination; // offset 0x1B2C, size 0xC, align 4
    char _pad_1B38[0x18]; // offset 0x1B38
};
