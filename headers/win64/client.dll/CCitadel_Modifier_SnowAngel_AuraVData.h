#pragma once

class CCitadel_Modifier_SnowAngel_AuraVData : public CCitadelModifierAuraVData /*0x0*/  // sizeof 0xB88, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AreaParticle; // offset 0x7F0, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SnowParticle; // offset 0x8D0, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AppearParticle; // offset 0x9B0, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RadiusRingParticle; // offset 0xA90, size 0xE0, align 8
    float32 m_flRadiusRingAlpha; // offset 0xB70, size 0x4, align 4
    char _pad_0B74[0x4]; // offset 0xB74
    CSoundEventName m_strAppearSound; // offset 0xB78, size 0x10, align 8 | MPropertyStartGroup
};
