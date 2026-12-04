#pragma once

class CDOTA_Modifier_TemplarAssassin_Meld : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    bool launched_attack; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B20, size 0x4, align 4
    AttackRecord_t m_nAttackRecord; // offset 0x1B24, size 0x2, align 255
    char _pad_1B26[0x2]; // offset 0x1B26
    int32 attack_range_bonus; // offset 0x1B28, size 0x4, align 4
    int32 attack_range_increase_max; // offset 0x1B2C, size 0x4, align 4
    float32 attack_range_increase_time; // offset 0x1B30, size 0x4, align 4
    float32 m_fAttackRangeIncreaseSpeed; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFXIndexAoE; // offset 0x1B38, size 0x4, align 255
    float32 m_fElapsedTime; // offset 0x1B3C, size 0x4, align 4
};
