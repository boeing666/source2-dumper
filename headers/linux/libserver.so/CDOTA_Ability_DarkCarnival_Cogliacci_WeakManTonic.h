#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_WeakManTonic : public CDOTABaseAbility /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 projectile_speed; // offset 0x85C, size 0x4, align 4
    float32 knockback_distance; // offset 0x860, size 0x4, align 4
    float32 knockback_duration; // offset 0x864, size 0x4, align 4
    float32 knockback_height; // offset 0x868, size 0x4, align 4
    CHandle< CBaseEntity > m_hTonicTarget; // offset 0x86C, size 0x4, align 4
};
