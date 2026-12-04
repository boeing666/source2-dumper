#pragma once

class CDOTA_Modifier_Kez_FalconRush : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_attack_speed; // offset 0x1B18, size 0x4, align 4
    int32 slow_resist; // offset 0x1B1C, size 0x4, align 4
    float32 rush_speed; // offset 0x1B20, size 0x4, align 4
    float32 rush_range; // offset 0x1B24, size 0x4, align 4
    float32 break_range; // offset 0x1B28, size 0x4, align 4
    bool m_bInRush; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    ParticleIndex_t m_nFXIndex; // offset 0x1B30, size 0x4, align 255
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFXStackIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
