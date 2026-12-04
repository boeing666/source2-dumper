#pragma once

class CDOTA_Modifier_Windrunner_FocusFire : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 focusfire_damage_reduction; // offset 0x1B1C, size 0x4, align 4
    bool bActive; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    int32 bonus_attack_speed; // offset 0x1B24, size 0x4, align 4
    int32 focusfire_fire_on_the_move; // offset 0x1B28, size 0x4, align 4
    float32 focusfire_attack_effectiveness; // offset 0x1B2C, size 0x4, align 4
    bool m_bPause; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    int32 m_nNumArrowsLanded; // offset 0x1B34, size 0x4, align 4
    int32 m_nDamageDealt; // offset 0x1B38, size 0x4, align 4
    int32 m_nDamageDealtMax; // offset 0x1B3C, size 0x4, align 4
    int32 m_nTargetInitialHP; // offset 0x1B40, size 0x4, align 4
    bool m_bHeroKilled; // offset 0x1B44, size 0x1, align 1
    bool m_bRecentFocusFireAttack; // offset 0x1B45, size 0x1, align 1
    bool m_bFocusFireProcessProcs; // offset 0x1B46, size 0x1, align 1
    char _pad_1B47[0x15]; // offset 0x1B47
    ParticleIndex_t m_nFXFocusFire; // offset 0x1B5C, size 0x4, align 255
    GameTime_t m_flLastFocusFireAttackTime; // offset 0x1B60, size 0x4, align 255
    char _pad_1B64[0x4]; // offset 0x1B64
};
