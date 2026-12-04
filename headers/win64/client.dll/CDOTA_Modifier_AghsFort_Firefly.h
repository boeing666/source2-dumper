#pragma once

class CDOTA_Modifier_AghsFort_Firefly : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pool_duration; // offset 0x1B18, size 0x4, align 4
    int32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 m_ifirefly_Active; // offset 0x1B20, size 0x4, align 4
    int32 tree_radius; // offset 0x1B24, size 0x4, align 4
    int32 damage_pct_per_second; // offset 0x1B28, size 0x4, align 4
    int32 movement_speed; // offset 0x1B2C, size 0x4, align 4
    float32 trail_placement_duration; // offset 0x1B30, size 0x4, align 4
    float32 burn_linger_duration; // offset 0x1B34, size 0x4, align 4
    bool m_bActive; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    ParticleIndex_t m_nFXIndex; // offset 0x1B3C, size 0x4, align 255
    ParticleIndex_t m_nFXIndexB; // offset 0x1B40, size 0x4, align 255
    GameTime_t m_flStartTime; // offset 0x1B44, size 0x4, align 255
    VectorWS m_vLastFirePoolLoc; // offset 0x1B48, size 0xC, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
    CUtlVector< VectorWS > m_vFirePoolLocations; // offset 0x1B58, size 0x18, align 8
};
