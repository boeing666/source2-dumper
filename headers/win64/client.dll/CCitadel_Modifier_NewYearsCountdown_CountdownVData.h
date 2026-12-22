#pragma once

class CCitadel_Modifier_NewYearsCountdown_CountdownVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x8B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_FireworksModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x7A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FireworksBlastParticle; // offset 0x7B8, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strCountdownSound; // offset 0x898, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strFireworkSound; // offset 0x8A8, size 0x10, align 8
};
