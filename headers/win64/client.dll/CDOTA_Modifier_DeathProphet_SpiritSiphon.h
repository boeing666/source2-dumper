#pragma once

class CDOTA_Modifier_DeathProphet_SpiritSiphon : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 flSmoothness; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 max_health_damage_pct; // offset 0x1B20, size 0x4, align 4
    int32 drain_range; // offset 0x1B24, size 0x4, align 4
    float32 haunt_duration; // offset 0x1B28, size 0x4, align 4
    int32 siphon_buffer; // offset 0x1B2C, size 0x4, align 4
    int32 attack_slow; // offset 0x1B30, size 0x4, align 4
    int32 movement_slow; // offset 0x1B34, size 0x4, align 4
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B38, size 0x4, align 4
    bool m_bIsHeroTarget; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
    ParticleIndex_t m_iLinkIndex; // offset 0x1B40, size 0x4, align 255
    int32 m_nSelfBuffSerialNumber; // offset 0x1B44, size 0x4, align 4
    int32 m_nTargetDebuffSerialNumber; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
