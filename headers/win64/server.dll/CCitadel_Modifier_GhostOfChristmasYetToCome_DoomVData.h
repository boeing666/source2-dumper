#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_DoomVData : public CCitadel_Modifier_GhostOfChristmasYetToCome_VisionVData /*0x0*/  // sizeof 0xA80, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7B0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FateParticle; // offset 0x7B0, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WarningParticle; // offset 0x890, size 0xE0, align 8 | MPropertyDescription
    float32 m_flWarningParticleTime; // offset 0x970, size 0x4, align 4
    char _pad_0974[0x4]; // offset 0x974
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FinalWarningParticle; // offset 0x978, size 0xE0, align 8 | MPropertyDescription
    float32 m_flFinalWarningParticleTime; // offset 0xA58, size 0x4, align 4
    char _pad_0A5C[0x4]; // offset 0xA5C
    CSoundEventName m_strFinalWarningSound; // offset 0xA60, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    CSoundEventName m_strFateSound; // offset 0xA70, size 0x10, align 8
};
