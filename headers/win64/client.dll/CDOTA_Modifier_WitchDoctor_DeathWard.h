#pragma once

class CDOTA_Modifier_WitchDoctor_DeathWard : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_accuracy; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_attack_range; // offset 0x1B20, size 0x4, align 4
    bool m_bFirstAttack; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    int32 initial_target_count; // offset 0x1B28, size 0x4, align 4
    int32 secondary_attack_damage_pct; // offset 0x1B2C, size 0x4, align 4
    char _pad_1B30[0x38]; // offset 0x1B30
};
