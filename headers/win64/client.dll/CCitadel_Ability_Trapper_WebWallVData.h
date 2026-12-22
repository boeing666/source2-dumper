#pragma once

class CCitadel_Ability_Trapper_WebWallVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1378, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SilenceModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WebWallParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WebWallDestroyedParticle; // offset 0x1198, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WebWallHitParticle; // offset 0x1278, size 0xE0, align 8
    CSoundEventName m_strWebWallCreated; // offset 0x1358, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strWebWallDestroyed; // offset 0x1368, size 0x10, align 8
};
