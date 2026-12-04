#pragma once

class CDOTA_Modifier_Spectre_Spectral : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 speed_bonus; // offset 0x1B18, size 0x4, align 4
    int32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 linger_time; // offset 0x1B20, size 0x4, align 4
    bool m_bSpeedBonus; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    CHandle< CBaseEntity > m_hAttackTarget; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flLingerUntil; // offset 0x1B2C, size 0x4, align 255
    ParticleIndex_t m_nFXIndex; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
};
