#pragma once

class CDOTA_Modifier_DarkCarnival_RollingGlobe_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x8]; // offset 0x1B1C
    bool m_bRetired; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    float32 m_flFallSpeed; // offset 0x1B28, size 0x4, align 4
    float32 m_flWindScale; // offset 0x1B2C, size 0x4, align 4
    float32 m_flModelScale; // offset 0x1B30, size 0x4, align 4
    float32 m_flFallOffStartZ; // offset 0x1B34, size 0x4, align 4
    Vector m_vFallOffVelocity; // offset 0x1B38, size 0xC, align 4
    GameTime_t m_flFallOffTime; // offset 0x1B44, size 0x4, align 255
    GameTime_t m_flLastThinkTime; // offset 0x1B48, size 0x4, align 255
    ParticleIndex_t m_nDropFX; // offset 0x1B4C, size 0x4, align 255
    ParticleIndex_t m_nShadowFX; // offset 0x1B50, size 0x4, align 255
    float32 drop_height; // offset 0x1B54, size 0x4, align 4
    float32 catch_height; // offset 0x1B58, size 0x4, align 4
    float32 catch_radius; // offset 0x1B5C, size 0x4, align 4
    float32 fall_duration; // offset 0x1B60, size 0x4, align 4
    float32 fall_depth; // offset 0x1B64, size 0x4, align 4
};
