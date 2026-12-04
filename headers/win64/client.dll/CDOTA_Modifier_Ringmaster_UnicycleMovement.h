#pragma once

class CDOTA_Modifier_Ringmaster_UnicycleMovement : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 max_speed; // offset 0x1B18, size 0x4, align 4
    float32 acceleration; // offset 0x1B1C, size 0x4, align 4
    float32 turn_rate_min; // offset 0x1B20, size 0x4, align 4
    float32 turn_rate_max; // offset 0x1B24, size 0x4, align 4
    float32 impact_radius; // offset 0x1B28, size 0x4, align 4
    float32 tree_impact_speed_divisor; // offset 0x1B2C, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B30, size 0x4, align 4
    float32 damage_threshold; // offset 0x1B34, size 0x4, align 4
    float32 damage_grace_period; // offset 0x1B38, size 0x4, align 4
    float32 m_flCurrentSpeed; // offset 0x1B3C, size 0x4, align 4
    float32 m_bCrashScheduled; // offset 0x1B40, size 0x4, align 4
    float32 m_flDesiredYaw; // offset 0x1B44, size 0x4, align 4
    ParticleIndex_t m_nMaxSpeedFXIndex; // offset 0x1B48, size 0x4, align 255
    CHandle< C_BaseEntity > m_hUnicycle; // offset 0x1B4C, size 0x4, align 4
};
