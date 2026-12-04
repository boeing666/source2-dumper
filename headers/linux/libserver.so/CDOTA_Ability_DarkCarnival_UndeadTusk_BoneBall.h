#pragma once

class CDOTA_Ability_DarkCarnival_UndeadTusk_BoneBall : public CDOTABaseAbility /*0x0*/  // sizeof 0x8D0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    float32 windup; // offset 0x85C, size 0x4, align 4
    float32 duration; // offset 0x860, size 0x4, align 4
    float32 grow_rate; // offset 0x864, size 0x4, align 4
    float32 radius; // offset 0x868, size 0x4, align 4
    float32 speed; // offset 0x86C, size 0x4, align 4
    float32 stun_duration; // offset 0x870, size 0x4, align 4
    float32 damage_pct; // offset 0x874, size 0x4, align 4
    CHandle< CBaseEntity > m_hPrimaryTarget; // offset 0x878, size 0x4, align 4
    VectorWS m_vProjectileLocation; // offset 0x87C, size 0xC, align 4
    CUtlVector< CHandle< CBaseEntity > > m_hContainedUnits; // offset 0x888, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > m_hHitUnits; // offset 0x8A0, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x8B8, size 0x4, align 255
    ParticleIndex_t m_nTargetFXIndex; // offset 0x8BC, size 0x4, align 255
    int32 m_nProjectileHandle; // offset 0x8C0, size 0x4, align 4
    GameTime_t m_flBoneBallStartTime; // offset 0x8C4, size 0x4, align 255
    bool m_bEndingBoneBall; // offset 0x8C8, size 0x1, align 1
    bool m_bExpired; // offset 0x8C9, size 0x1, align 1
    char _pad_08CA[0x6]; // offset 0x8CA
};
