#pragma once

class CAbilitySprintVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1190, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SprintParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strSprintSound; // offset 0x1178, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flSprintAccMS; // offset 0x1188, size 0x4, align 4 | MPropertyStartGroup
    char _pad_118C[0x4]; // offset 0x118C
};
