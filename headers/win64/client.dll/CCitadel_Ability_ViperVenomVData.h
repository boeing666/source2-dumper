#pragma once

class CCitadel_Ability_ViperVenomVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12A8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadel_Modifier_Base_Buildup > m_BuildUpModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_VenomModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastVenomParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_VenomExplodeParticle; // offset 0x1198, size 0xE0, align 8
    CSoundEventName m_strVenomWeakExplode; // offset 0x1278, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strVenomExplode; // offset 0x1288, size 0x10, align 8
    CSoundEventName m_strVenomStrongExplode; // offset 0x1298, size 0x10, align 8
};
