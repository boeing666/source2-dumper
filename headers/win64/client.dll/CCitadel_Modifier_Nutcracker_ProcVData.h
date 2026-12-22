#pragma once

class CCitadel_Modifier_Nutcracker_ProcVData : public CCitadel_Modifier_BaseEventProcVData /*0x0*/  // sizeof 0x8C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7D0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CrackParticle; // offset 0x7D0, size 0xE0, align 8
    CSoundEventName m_strCrackSound; // offset 0x8B0, size 0x10, align 8
};
