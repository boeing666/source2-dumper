#pragma once

class CDOTA_Ability_Bex_Shriek : public CDOTABaseAbility /*0x0*/  // sizeof 0x5A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    int32 projectile_count; // offset 0x580, size 0x4, align 4
    float32 projectile_width_start; // offset 0x584, size 0x4, align 4
    float32 projectile_width_end; // offset 0x588, size 0x4, align 4
    float32 damage; // offset 0x58C, size 0x4, align 4
    float32 madness; // offset 0x590, size 0x4, align 4
    float32 impact_radius; // offset 0x594, size 0x4, align 4
    float32 projectile_vision; // offset 0x598, size 0x4, align 4
    float32 debuff_duration; // offset 0x59C, size 0x4, align 4
};
