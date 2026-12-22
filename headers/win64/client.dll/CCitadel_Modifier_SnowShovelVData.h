#pragma once

class CCitadel_Modifier_SnowShovelVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x8B0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flSnowConeParticleTime; // offset 0x798, size 0x4, align 4
    char _pad_079C[0x4]; // offset 0x79C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SnowConeParticle; // offset 0x7A0, size 0xE0, align 8
    CSoundEventName m_strThrowSound; // offset 0x880, size 0x10, align 8
    CSoundEventName m_strHitConfirmSound; // offset 0x890, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x8A0, size 0x10, align 8
};
