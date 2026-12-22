#pragma once

class CCitadel_Ability_VampireBat_BatBlinkVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1438, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BlinkStartParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BlinkEndParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BlinkTravelParticle; // offset 0x1258, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SelfBuffModifier; // offset 0x1338, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1348, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceTeleport; // offset 0x1358, size 0xA0, align 8 | MPropertyStartGroup
    CSoundEventName m_BlinkStartSound; // offset 0x13F8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_BlinkEndSound; // offset 0x1408, size 0x10, align 8
    CSoundEventName m_BlinkEndFinalSound; // offset 0x1418, size 0x10, align 8
    CSoundEventName m_strWhizbySound; // offset 0x1428, size 0x10, align 8
};
