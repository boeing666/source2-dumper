#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_ImpalementDagger : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vCenter; // offset 0x1B18, size 0xC, align 4
    float32 m_flAngle; // offset 0x1B24, size 0x4, align 4
    float32 m_flRadius; // offset 0x1B28, size 0x4, align 4
    float32 m_flSpinSign; // offset 0x1B2C, size 0x4, align 4
    ParticleIndex_t m_nTrailFXIndex; // offset 0x1B30, size 0x4, align 255
    bool m_bPendingDestroy; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    float32 orbit_expand_speed; // offset 0x1B38, size 0x4, align 4
    float32 orbit_seconds_per_rotation; // offset 0x1B3C, size 0x4, align 4
    float32 dagger_range; // offset 0x1B40, size 0x4, align 4
    float32 dagger_width; // offset 0x1B44, size 0x4, align 4
};
