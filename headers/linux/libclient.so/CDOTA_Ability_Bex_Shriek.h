#pragma once

class CDOTA_Ability_Bex_Shriek : public C_DOTABaseAbility /*0x0*/  // sizeof 0x848, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    int32 projectile_count; // offset 0x828, size 0x4, align 4
    float32 projectile_width_start; // offset 0x82C, size 0x4, align 4
    float32 projectile_width_end; // offset 0x830, size 0x4, align 4
    float32 damage; // offset 0x834, size 0x4, align 4
    float32 madness; // offset 0x838, size 0x4, align 4
    float32 impact_radius; // offset 0x83C, size 0x4, align 4
    float32 projectile_vision; // offset 0x840, size 0x4, align 4
    float32 debuff_duration; // offset 0x844, size 0x4, align 4
};
