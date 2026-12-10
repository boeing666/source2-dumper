#pragma once

class CDOTA_Ability_Bex_Shriek : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6C8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    int32 projectile_count; // offset 0x6A8, size 0x4, align 4
    float32 projectile_width_start; // offset 0x6AC, size 0x4, align 4
    float32 projectile_width_end; // offset 0x6B0, size 0x4, align 4
    float32 damage; // offset 0x6B4, size 0x4, align 4
    float32 madness; // offset 0x6B8, size 0x4, align 4
    float32 impact_radius; // offset 0x6BC, size 0x4, align 4
    float32 projectile_vision; // offset 0x6C0, size 0x4, align 4
    float32 debuff_duration; // offset 0x6C4, size 0x4, align 4
};
