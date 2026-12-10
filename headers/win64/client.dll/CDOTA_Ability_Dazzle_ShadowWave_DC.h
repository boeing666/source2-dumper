#pragma once

class CDOTA_Ability_Dazzle_ShadowWave_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6C0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    float32 bounce_radius; // offset 0x6A8, size 0x4, align 4
    float32 damage_radius; // offset 0x6AC, size 0x4, align 4
    int32 damage; // offset 0x6B0, size 0x4, align 4
    int32 max_targets; // offset 0x6B4, size 0x4, align 4
    int32 max_hits_per_unit; // offset 0x6B8, size 0x4, align 4
    float32 scepter_heal_pct; // offset 0x6BC, size 0x4, align 4
};
