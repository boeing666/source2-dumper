#pragma once

class CCitadel_Modifier_StarOfWonder_PillarVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x8A8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_RevealModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PillarParticle; // offset 0x7A8, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flBeamHeight; // offset 0x888, size 0x4, align 4
    float32 m_flHalfHeight; // offset 0x88C, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flFollowLagTime; // offset 0x890, size 0x4, align 4
    float32 m_flFollowAccelTime; // offset 0x894, size 0x4, align 4
    CSoundEventName m_strPillarLoopSound; // offset 0x898, size 0x10, align 8 | MPropertyStartGroup
};
