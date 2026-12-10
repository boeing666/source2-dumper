#pragma once

class CDOTA_Modifier_Bex_Shriek : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    GameTime_t m_flNextProjectileTime; // offset 0x1B18, size 0x4, align 255
    float32 m_flInterval; // offset 0x1B1C, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B20, size 0x4, align 4
    int32 m_nProjectilesLaunched; // offset 0x1B24, size 0x4, align 4
    int32 m_nProjectilesToLaunch; // offset 0x1B28, size 0x4, align 4
    CHandle< C_BaseEntity > m_hShriekEndPoint; // offset 0x1B2C, size 0x4, align 4
    int32 projectile_count; // offset 0x1B30, size 0x4, align 4
    float32 projectile_speed; // offset 0x1B34, size 0x4, align 4
    float32 projectile_width_start; // offset 0x1B38, size 0x4, align 4
    float32 projectile_width_end; // offset 0x1B3C, size 0x4, align 4
    float32 projectile_vision; // offset 0x1B40, size 0x4, align 4
    float32 turn_rate; // offset 0x1B44, size 0x4, align 4
    float32 min_range; // offset 0x1B48, size 0x4, align 4
    float32 m_flLastYaw; // offset 0x1B4C, size 0x4, align 4
    int32 m_nShufflePoseParameter; // offset 0x1B50, size 0x4, align 4
    float32 m_flShuffleParamterValue; // offset 0x1B54, size 0x4, align 4
    float32 shuffle_parameter_blend_per_second; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
