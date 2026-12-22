#pragma once

class CCitadel_Modifier_ChristmasCracker_ProcVData : public CCitadel_Modifier_BaseEventProcVData /*0x0*/  // sizeof 0x8E8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7D0]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_AllyPullModifier; // offset 0x7D0, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_PoppedModifier; // offset 0x7E0, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PopParticle; // offset 0x7F0, size 0xE0, align 8
    CSoundEventName m_strPopSound; // offset 0x8D0, size 0x10, align 8
    float32 m_flAllySearchInterval; // offset 0x8E0, size 0x4, align 4
    char _pad_08E4[0x4]; // offset 0x8E4
};
