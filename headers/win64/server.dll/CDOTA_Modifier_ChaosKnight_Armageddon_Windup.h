#pragma once

class CDOTA_Modifier_ChaosKnight_Armageddon_Windup : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 max_charge_time; // offset 0x1B18, size 0x4, align 4
    float32 windup_turn_rate; // offset 0x1B1C, size 0x4, align 4
    float32 m_flChargeSpeed; // offset 0x1B20, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B24, size 0x4, align 4
    VectorWS m_vTargetPos; // offset 0x1B28, size 0xC, align 4
    bool m_bReleased; // offset 0x1B34, size 0x1, align 1
    bool m_bCharging; // offset 0x1B35, size 0x1, align 1
    char _pad_1B36[0x2]; // offset 0x1B36
    ParticleIndex_t m_nRangeFinderFX; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
