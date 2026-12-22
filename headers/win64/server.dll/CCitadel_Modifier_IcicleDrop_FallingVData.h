#pragma once

class CCitadel_Modifier_IcicleDrop_FallingVData : public CCitadelModifierVData /*0x0*/  // sizeof 0xB70, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_ImmobilizeModifier; // offset 0x7A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifierAura > m_IcePatchModifier; // offset 0x7B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WarningParticle; // offset 0x7C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WarningParticleFriendly; // offset 0x8A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_IcicleParticle; // offset 0x988, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0xA68, size 0xE0, align 8
    float32 m_flFallHeight; // offset 0xB48, size 0x4, align 4
    char _pad_0B4C[0x4]; // offset 0xB4C
    CSoundEventName m_strImpactSound; // offset 0xB50, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strFallingWarningSound; // offset 0xB60, size 0x10, align 8
};
