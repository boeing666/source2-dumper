#pragma once

class CDOTA_Ability_DarkCarnival_FrogmenTendrils : public CDOTABaseAbility /*0x0*/  // sizeof 0x5C8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyHit; // offset 0x580, size 0x18, align 8
    float32 duration; // offset 0x598, size 0x4, align 4
    int32 speed; // offset 0x59C, size 0x4, align 4
    float32 range; // offset 0x5A0, size 0x4, align 4
    float32 yaw_offset; // offset 0x5A4, size 0x4, align 4
    int32 projectile_width; // offset 0x5A8, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x5AC, size 0x4, align 4
    float32 m_flDamage; // offset 0x5B0, size 0x4, align 4
    char _pad_05B4[0x14]; // offset 0x5B4
};
