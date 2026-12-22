#pragma once

class CCitadel_Ability_Bebop_LaserBeamVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1470, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_RestrictionModifier; // offset 0x1098, size 0x10, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChargeParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flCancelCooldown; // offset 0x1188, size 0x4, align 4 | MPropertyStartGroup
    char _pad_118C[0x4]; // offset 0x118C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BeamParticle; // offset 0x1190, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BeamParticleLocal; // offset 0x1270, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BeamHitParticle; // offset 0x1350, size 0xE0, align 8
    CSoundEventName m_strLaserStartSound; // offset 0x1430, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strLaserEndSound; // offset 0x1440, size 0x10, align 8
    CSoundEventName m_strLaserLoopSound; // offset 0x1450, size 0x10, align 8
    CSoundEventName m_strLaserHitSound; // offset 0x1460, size 0x10, align 8
};
