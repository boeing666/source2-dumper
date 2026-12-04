#pragma once

class CDOTA_Modifier_Windrunner_FocusFire_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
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
    bool m_bRecentFocusFireAttack; // offset 0x1B31, size 0x1, align 1
    bool m_bFocusFireProcessProcs; // offset 0x1B32, size 0x1, align 1
    char _pad_1B33[0x15]; // offset 0x1B33
    ParticleIndex_t m_nFXFocusFire; // offset 0x1B48, size 0x4, align 255
    GameTime_t m_flLastFocusFireAttackTime; // offset 0x1B4C, size 0x4, align 255
};
