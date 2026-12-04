#pragma once

class CDOTA_Modifier_PrimalBeast_Uproar : public CDOTA_Modifier_Stacking_Base /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B38]; // offset 0x0
    int32 stack_limit; // offset 0x1B38, size 0x4, align 4
    int32 damage_limit; // offset 0x1B3C, size 0x4, align 4
    float32 stack_duration; // offset 0x1B40, size 0x4, align 4
    float32 damage_min; // offset 0x1B44, size 0x4, align 4
    float32 damage_max; // offset 0x1B48, size 0x4, align 4
    int32 bonus_damage_per_stack; // offset 0x1B4C, size 0x4, align 4
    ParticleIndex_t m_nFxIndexA; // offset 0x1B50, size 0x4, align 255
    int32 iCur_stack; // offset 0x1B54, size 0x4, align 4
    float32 slow_duration; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x1C]; // offset 0x1B5C
    float32 m_fTotalDamage; // offset 0x1B78, size 0x4, align 4
    GameTime_t m_flLastStackTime; // offset 0x1B7C, size 0x4, align 255
};
