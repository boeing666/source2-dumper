#pragma once

class CAbility_Drifter_ShadowMark_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1358, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TeleportTrailParticle; // offset 0x1178, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TargetModifier; // offset 0x1258, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_TargetTeleportModifier; // offset 0x1268, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1278, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_PostTeleportModifier; // offset 0x1288, size 0x10, align 8
    CSoundEventName m_strHitHeroSound; // offset 0x1298, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHitNPCSound; // offset 0x12A8, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceTeleport; // offset 0x12B8, size 0xA0, align 8 | MPropertyStartGroup
};
