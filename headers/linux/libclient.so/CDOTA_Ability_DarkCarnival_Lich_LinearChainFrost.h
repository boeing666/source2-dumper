#pragma once

class CDOTA_Ability_DarkCarnival_Lich_LinearChainFrost : public C_DOTABaseAbility /*0x0*/  // sizeof 0x848, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    int32 projectile_speed; // offset 0x828, size 0x4, align 4
    int32 radius; // offset 0x82C, size 0x4, align 4
    int32 distance; // offset 0x830, size 0x4, align 4
    int32 damage; // offset 0x834, size 0x4, align 4
    float32 slow_duration; // offset 0x838, size 0x4, align 4
    float32 chain_frost_interval; // offset 0x83C, size 0x4, align 4
    float32 bounce_delay; // offset 0x840, size 0x4, align 4
    float32 spire_bounce_hero_radius; // offset 0x844, size 0x4, align 4
};
