#pragma once

class CDOTA_Modifier_EmberSpirit_FlameGuard : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 absorb_amount; // offset 0x1B18, size 0x4, align 4
    int32 damage_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 radius; // offset 0x1B20, size 0x4, align 4
    float32 tick_interval; // offset 0x1B24, size 0x4, align 4
    int32 shield_pct_absorb; // offset 0x1B28, size 0x4, align 4
    int32 m_nAbsorbRemaining; // offset 0x1B2C, size 0x4, align 4
    float32 m_flShowParticleInterval; // offset 0x1B30, size 0x4, align 4
    bool m_bDestroy; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    float32 linger_duration; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x14]; // offset 0x1B3C
};
