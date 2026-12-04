#pragma once

class CDOTA_Modifier_TemplarAssassin_InnerPeace_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_fElapsedTime; // offset 0x1B18, size 0x4, align 4
    float32 max_attack_range; // offset 0x1B1C, size 0x4, align 4
    float32 max_hp_regen; // offset 0x1B20, size 0x4, align 4
    float32 max_mana_regen; // offset 0x1B24, size 0x4, align 4
    float32 time_until_meditation; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CountdownTimer m_StartMeditationTimer; // offset 0x1B30, size 0x18, align 8
    float32 m_fElapsedMeditationTime; // offset 0x1B48, size 0x4, align 4
    float32 m_fElapsedLingerTime; // offset 0x1B4C, size 0x4, align 4
    float32 time_until_max_bonus; // offset 0x1B50, size 0x4, align 4
    float32 bonus_linger_time; // offset 0x1B54, size 0x4, align 4
    int32 m_nCurrentMaxStackCount; // offset 0x1B58, size 0x4, align 4
    bool m_bHasBonusRange; // offset 0x1B5C, size 0x1, align 1
    char _pad_1B5D[0x3]; // offset 0x1B5D
};
