#pragma once

class CDOTA_Modifier_Brewmaster_Primal_Companion : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 cooldown_on_death; // offset 0x1B18, size 0x4, align 4
    float32 cooldown_on_take_damage; // offset 0x1B1C, size 0x4, align 4
    int32 disable_distance; // offset 0x1B20, size 0x4, align 4
    int32 movement_slow_when_out_of_range; // offset 0x1B24, size 0x4, align 4
    bool m_bCanAttack; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    ParticleIndex_t m_nFxIndex; // offset 0x1B2C, size 0x4, align 255
    int32 cooldown_penalty_pct; // offset 0x1B30, size 0x4, align 4
    int32 bonus_brewling_hp; // offset 0x1B34, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
