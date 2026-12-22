#pragma once

class CCitadel_Modifier_YuleLog_AuraVData : public CCitadelModifierAuraVData /*0x0*/  // sizeof 0x9C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FireParticle; // offset 0x7F0, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AreaParticle; // offset 0x8D0, size 0xE0, align 8 | MPropertyDescription
    CSoundEventName m_strPlacedSound; // offset 0x9B0, size 0x10, align 8 | MPropertyStartGroup
};
