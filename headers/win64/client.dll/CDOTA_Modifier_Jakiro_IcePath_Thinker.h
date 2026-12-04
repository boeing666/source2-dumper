#pragma once

class CDOTA_Modifier_Jakiro_IcePath_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 path_delay; // offset 0x1B18, size 0x4, align 4
    float32 path_radius; // offset 0x1B1C, size 0x4, align 4
    int32 m_nDamage; // offset 0x1B20, size 0x4, align 4
    float32 m_flRadius; // offset 0x1B24, size 0x4, align 4
    float32 stun_duration; // offset 0x1B28, size 0x4, align 4
    int32 detonate_projectile_speed; // offset 0x1B2C, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hUnitsHit; // offset 0x1B30, size 0x18, align 8
    VectorWS m_vPathStart; // offset 0x1B48, size 0xC, align 4
    VectorWS m_vPathEnd; // offset 0x1B54, size 0xC, align 4
    GameTime_t m_fStartTime; // offset 0x1B60, size 0x4, align 255
    char _pad_1B64[0x4]; // offset 0x1B64
};
