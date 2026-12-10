#pragma once

class CDOTA_Ability_Dazzle_ShadowWave_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x840, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    float32 bounce_radius; // offset 0x828, size 0x4, align 4
    float32 damage_radius; // offset 0x82C, size 0x4, align 4
    int32 damage; // offset 0x830, size 0x4, align 4
    int32 max_targets; // offset 0x834, size 0x4, align 4
    int32 max_hits_per_unit; // offset 0x838, size 0x4, align 4
    float32 scepter_heal_pct; // offset 0x83C, size 0x4, align 4
};
