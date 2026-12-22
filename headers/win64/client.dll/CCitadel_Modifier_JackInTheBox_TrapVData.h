#pragma once

class CCitadel_Modifier_JackInTheBox_TrapVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x9A0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_RevealModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SpringParticle; // offset 0x7A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RadiusRingParticle; // offset 0x888, size 0xE0, align 8
    float32 m_flRadiusRingAlpha; // offset 0x968, size 0x4, align 4
    float32 m_flScanInterval; // offset 0x96C, size 0x4, align 4 | MPropertyStartGroup
    CSoundEventName m_strArmedSound; // offset 0x970, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strWindUpSound; // offset 0x980, size 0x10, align 8
    CSoundEventName m_strSpringSound; // offset 0x990, size 0x10, align 8
};
