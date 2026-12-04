#pragma once

class CDOTA_Ability_DarkCarnival_Lich_LinearChainFrost : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6C8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    int32 projectile_speed; // offset 0x6A8, size 0x4, align 4
    int32 radius; // offset 0x6AC, size 0x4, align 4
    int32 distance; // offset 0x6B0, size 0x4, align 4
    int32 damage; // offset 0x6B4, size 0x4, align 4
    float32 slow_duration; // offset 0x6B8, size 0x4, align 4
    float32 chain_frost_interval; // offset 0x6BC, size 0x4, align 4
    float32 bounce_delay; // offset 0x6C0, size 0x4, align 4
    float32 spire_bounce_hero_radius; // offset 0x6C4, size 0x4, align 4
};
