#pragma once

class CDOTA_Modifier_Marci_Unleash_Flurry : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 flurry_bonus_attack_speed; // offset 0x1B18, size 0x4, align 4
    float32 time_between_flurries; // offset 0x1B1C, size 0x4, align 4
    float32 debuff_duration; // offset 0x1B20, size 0x4, align 4
    float32 max_time_window_per_hit; // offset 0x1B24, size 0x4, align 4
    bool m_bBonusSpeed; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    ParticleIndex_t m_nFXStackIndex; // offset 0x1B2C, size 0x4, align 255
    bool m_bPVEOverheadNumbers; // offset 0x1B30, size 0x1, align 1
    bool m_bIsDoingFlurryAttack; // offset 0x1B31, size 0x1, align 1
    bool m_bIsDoingFlurryPulseAttack; // offset 0x1B32, size 0x1, align 1
    char _pad_1B33[0x1]; // offset 0x1B33
    GameTime_t m_fLastAttackTime; // offset 0x1B34, size 0x4, align 255
    bool m_bShouldConsiderSilence; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x7]; // offset 0x1B39
};
