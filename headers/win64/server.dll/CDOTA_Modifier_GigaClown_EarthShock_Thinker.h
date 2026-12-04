#pragma once

class CDOTA_Modifier_GigaClown_EarthShock_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 impact_radius; // offset 0x1B18, size 0x4, align 4
    float32 shock_interval; // offset 0x1B1C, size 0x4, align 4
    float32 stun_duration; // offset 0x1B20, size 0x4, align 4
    float32 damage; // offset 0x1B24, size 0x4, align 4
    float32 shock_damage; // offset 0x1B28, size 0x4, align 4
    float32 shock_radius; // offset 0x1B2C, size 0x4, align 4
    float32 shock_count; // offset 0x1B30, size 0x4, align 4
    bool m_bCancelled; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    int32 m_nShocks; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flNextEffectTime; // offset 0x1B3C, size 0x4, align 255
    bool m_bSmashLanded; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    Vector m_vShockDir; // offset 0x1B44, size 0xC, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecHitEnemies; // offset 0x1B50, size 0x18, align 8
    ParticleIndex_t m_nRockFXIndex; // offset 0x1B68, size 0x4, align 255
    char _pad_1B6C[0x4]; // offset 0x1B6C
};
