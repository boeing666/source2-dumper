#pragma once

class CDOTA_Ability_DarkCarnival_Tidehunter_Ravage : public CDOTABaseAbility /*0x0*/  // sizeof 0x5B0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    int32 projectile_width; // offset 0x580, size 0x4, align 4
    float32 duration; // offset 0x584, size 0x4, align 4
    int32 damage; // offset 0x588, size 0x4, align 4
    int32 range; // offset 0x58C, size 0x4, align 4
    int32 speed; // offset 0x590, size 0x4, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x594, size 0x4, align 255
    CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyHit; // offset 0x598, size 0x18, align 8
};
