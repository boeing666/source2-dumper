#pragma once

class CCitadel_Ability_Unicorn_RadiantBlastVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1298, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHitSound; // offset 0x10A8, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HitParticle; // offset 0x1198, size 0xE0, align 8
    float32 m_flJumpAirSpeedMax; // offset 0x1278, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flJumpFallSpeedMax; // offset 0x127C, size 0x4, align 4
    float32 m_flJumpAirDrag; // offset 0x1280, size 0x4, align 4
    int32 m_iConeBulletCount; // offset 0x1284, size 0x4, align 4
    float32 m_flConeBulletSpread; // offset 0x1288, size 0x4, align 4
    float32 m_flRangeScaleIncreaseMax; // offset 0x128C, size 0x4, align 4
    float32 m_flRangeScaleIncreaseMaxSpeed; // offset 0x1290, size 0x4, align 4
    float32 m_flHitConeAngleExtra; // offset 0x1294, size 0x4, align 4
};
