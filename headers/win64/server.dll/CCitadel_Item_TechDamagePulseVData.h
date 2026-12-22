#pragma once

class CCitadel_Item_TechDamagePulseVData : public CitadelItemVData /*0x0*/  // sizeof 0x1390, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PulseParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TargetParticle; // offset 0x1298, size 0xE0, align 8
    CSoundEventName m_strPulseTickSound; // offset 0x1378, size 0x10, align 8 | MPropertyStartGroup
    int32 m_iMaxTargets; // offset 0x1388, size 0x4, align 4 | MPropertyStartGroup
    char _pad_138C[0x4]; // offset 0x138C
};
