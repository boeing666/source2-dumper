#pragma once

class CDOTA_Ability_DarkCarnival_UndeadTusk_BoneBall : public CDOTABaseAbility /*0x0*/  // sizeof 0x5F8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    float32 windup; // offset 0x580, size 0x4, align 4
    float32 duration; // offset 0x584, size 0x4, align 4
    float32 grow_rate; // offset 0x588, size 0x4, align 4
    float32 radius; // offset 0x58C, size 0x4, align 4
    float32 speed; // offset 0x590, size 0x4, align 4
    float32 stun_duration; // offset 0x594, size 0x4, align 4
    float32 damage_pct; // offset 0x598, size 0x4, align 4
    CHandle< CBaseEntity > m_hPrimaryTarget; // offset 0x59C, size 0x4, align 4
    VectorWS m_vProjectileLocation; // offset 0x5A0, size 0xC, align 4
    char _pad_05AC[0x4]; // offset 0x5AC
    CUtlVector< CHandle< CBaseEntity > > m_hContainedUnits; // offset 0x5B0, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > m_hHitUnits; // offset 0x5C8, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x5E0, size 0x4, align 255
    ParticleIndex_t m_nTargetFXIndex; // offset 0x5E4, size 0x4, align 255
    int32 m_nProjectileHandle; // offset 0x5E8, size 0x4, align 4
    GameTime_t m_flBoneBallStartTime; // offset 0x5EC, size 0x4, align 255
    bool m_bEndingBoneBall; // offset 0x5F0, size 0x1, align 1
    bool m_bExpired; // offset 0x5F1, size 0x1, align 1
    char _pad_05F2[0x6]; // offset 0x5F2
};
