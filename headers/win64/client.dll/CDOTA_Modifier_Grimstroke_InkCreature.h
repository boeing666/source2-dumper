#pragma once

class CDOTA_Modifier_Grimstroke_InkCreature : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nAmbientFXIndex; // offset 0x1B1C, size 0x4, align 255
    int32 m_nAttackCount; // offset 0x1B20, size 0x4, align 4
    bool m_bIsLatched; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    CHandle< C_BaseEntity > m_hAttachTarget; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CountdownTimer m_EnemyVision; // offset 0x1B30, size 0x18, align 8
    float32 latch_duration; // offset 0x1B48, size 0x4, align 4
    float32 speed; // offset 0x1B4C, size 0x4, align 4
    int32 destroy_attacks; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
};
