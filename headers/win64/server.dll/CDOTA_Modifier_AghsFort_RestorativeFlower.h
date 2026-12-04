#pragma once

class CDOTA_Modifier_AghsFort_RestorativeFlower : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 radius; // offset 0x1B18, size 0x4, align 4
    int32 heal; // offset 0x1B1C, size 0x4, align 4
    int32 vision_radius; // offset 0x1B20, size 0x4, align 4
    float32 vision_duration; // offset 0x1B24, size 0x4, align 4
    int32 model_scale; // offset 0x1B28, size 0x4, align 4
    bool bExploding; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    float32 stun_duration; // offset 0x1B30, size 0x4, align 4
    ParticleIndex_t m_nFXAmbient; // offset 0x1B34, size 0x4, align 255
};
