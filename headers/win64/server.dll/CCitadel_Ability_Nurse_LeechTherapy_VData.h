#pragma once

class CCitadel_Ability_Nurse_LeechTherapy_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1388, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LeechTargetParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_MissedJarImpactParticle; // offset 0x1258, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TargetModifier; // offset 0x1338, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_PickupBonusModifier; // offset 0x1348, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AllyModifier; // offset 0x1358, size 0x10, align 8
    CSoundEventName m_ExplosionSound; // offset 0x1368, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strMissedDissolveSound; // offset 0x1378, size 0x10, align 8
};
