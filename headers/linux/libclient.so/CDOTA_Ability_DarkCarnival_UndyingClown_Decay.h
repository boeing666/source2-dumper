#pragma once

class CDOTA_Ability_DarkCarnival_UndyingClown_Decay : public C_DOTABaseAbility /*0x0*/  // sizeof 0x840, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    float32 attack_damage_pct; // offset 0x828, size 0x4, align 4
    float32 decay_duration; // offset 0x82C, size 0x4, align 4
    float32 radius; // offset 0x830, size 0x4, align 4
    float32 delay; // offset 0x834, size 0x4, align 4
    float32 slow_duration; // offset 0x838, size 0x4, align 4
    float32 creep_damage_multiplier; // offset 0x83C, size 0x4, align 4
};
