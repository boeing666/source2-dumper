#pragma once

class CCitadel_Modifier_JollyOldElf_IntrinsicVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x970, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flHealCheckInterval; // offset 0x798, size 0x4, align 4
    char _pad_079C[0x4]; // offset 0x79C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HealParticle; // offset 0x7A0, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HealTrailParticle; // offset 0x880, size 0xE0, align 8
    CSoundEventName m_strHealSound; // offset 0x960, size 0x10, align 8 | MPropertyStartGroup
};
