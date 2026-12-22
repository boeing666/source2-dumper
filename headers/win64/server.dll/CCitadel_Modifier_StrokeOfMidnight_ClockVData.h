#pragma once

class CCitadel_Modifier_StrokeOfMidnight_ClockVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x8C0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flTickingDuration; // offset 0x798, size 0x4, align 4
    char _pad_079C[0x4]; // offset 0x79C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RefreshParticle; // offset 0x7A0, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strChimeSound; // offset 0x880, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strRefreshSound; // offset 0x890, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ProcNotificationModifier; // offset 0x8A0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_TickingModifier; // offset 0x8B0, size 0x10, align 8
};
