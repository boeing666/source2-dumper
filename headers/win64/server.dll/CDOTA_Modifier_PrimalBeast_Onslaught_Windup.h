#pragma once

class CDOTA_Modifier_PrimalBeast_Onslaught_Windup : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bReachedMax; // offset 0x1B18, size 0x1, align 1
    bool m_bShouldCharge; // offset 0x1B19, size 0x1, align 1
    char _pad_1B1A[0x2]; // offset 0x1B1A
    float32 m_flLastOverheadTime; // offset 0x1B1C, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vAimTarget; // offset 0x1B24, size 0xC, align 4
    ParticleIndex_t m_nCrosshairFX; // offset 0x1B30, size 0x4, align 255
    float32 m_flChargeDuration; // offset 0x1B34, size 0x4, align 4
    int32 max_distance; // offset 0x1B38, size 0x4, align 4
    float32 max_charge_time; // offset 0x1B3C, size 0x4, align 4
    float32 turn_rate; // offset 0x1B40, size 0x4, align 4
    float32 base_power; // offset 0x1B44, size 0x4, align 4
    int32 charge_speed; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
