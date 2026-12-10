#pragma once

class CDOTA_Ability_DarkCarnival_UndyingClown_Decay : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6C0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    float32 attack_damage_pct; // offset 0x6A8, size 0x4, align 4
    float32 decay_duration; // offset 0x6AC, size 0x4, align 4
    float32 radius; // offset 0x6B0, size 0x4, align 4
    float32 delay; // offset 0x6B4, size 0x4, align 4
    float32 slow_duration; // offset 0x6B8, size 0x4, align 4
    float32 creep_damage_multiplier; // offset 0x6BC, size 0x4, align 4
};
