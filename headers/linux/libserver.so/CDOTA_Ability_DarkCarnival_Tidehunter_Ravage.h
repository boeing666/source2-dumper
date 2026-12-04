#pragma once

class CDOTA_Ability_DarkCarnival_Tidehunter_Ravage : public CDOTABaseAbility /*0x0*/  // sizeof 0x890, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 projectile_width; // offset 0x85C, size 0x4, align 4
    float32 duration; // offset 0x860, size 0x4, align 4
    int32 damage; // offset 0x864, size 0x4, align 4
    int32 range; // offset 0x868, size 0x4, align 4
    int32 speed; // offset 0x86C, size 0x4, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x870, size 0x4, align 255
    char _pad_0874[0x4]; // offset 0x874
    CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyHit; // offset 0x878, size 0x18, align 8
};
