#pragma once

class CCitadel_Ability_Magician_MagicBoltVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1278, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_TargetDebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RetargetParticle; // offset 0x1188, size 0xE0, align 8
    CSoundEventName m_strRedirect; // offset 0x1268, size 0x10, align 8 | MPropertyStartGroup
};
