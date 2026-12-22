#pragma once

class CCitadel_Ability_IceBeamVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12F0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_SplitBeamWidth; // offset 0x1098, size 0x4, align 4
    char _pad_109C[0x4]; // offset 0x109C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BeamParticle; // offset 0x10A0, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HitParticle; // offset 0x1180, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_IceBeamModifier; // offset 0x1260, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x1270, size 0x10, align 8
    CEmbeddedSubclass< CCitadel_Modifier_Base_Buildup > m_BuildupModifier; // offset 0x1280, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuildupProcModifier; // offset 0x1290, size 0x10, align 8
    CSoundEventName m_BeamStartSound; // offset 0x12A0, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_BeamStopSound; // offset 0x12B0, size 0x10, align 8
    CSoundEventName m_BeamPointStartLoopSound; // offset 0x12C0, size 0x10, align 8
    CSoundEventName m_BeamPointEndLoopSound; // offset 0x12D0, size 0x10, align 8
    CSoundEventName m_BeamPointClosestLoopSound; // offset 0x12E0, size 0x10, align 8
};
