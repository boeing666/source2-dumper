#pragma once

class CDOTA_Modifier_Riki_TricksOfTheTrade_Phase : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFxIndex; // offset 0x1B18, size 0x4, align 255
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B1C, size 0x4, align 4
    CountdownTimer m_Timer; // offset 0x1B20, size 0x18, align 8
    CHandle< C_BaseEntity > m_hPreviousTarget; // offset 0x1B38, size 0x4, align 4
    int32 m_nSucceessiveHits; // offset 0x1B3C, size 0x4, align 4
    float32 attack_damage; // offset 0x1B40, size 0x4, align 4
    int32 agility_pct; // offset 0x1B44, size 0x4, align 4
    float32 cooldown_reduction_per_creep_kill; // offset 0x1B48, size 0x4, align 4
    float32 speed_per_attack; // offset 0x1B4C, size 0x4, align 4
    float32 radius; // offset 0x1B50, size 0x4, align 4
    int32 interval_targets; // offset 0x1B54, size 0x4, align 4
    bool pocket_riki_enabled; // offset 0x1B58, size 0x1, align 1
    char _pad_1B59[0x3]; // offset 0x1B59
    float32 base_attack_damage_pct; // offset 0x1B5C, size 0x4, align 4
};
