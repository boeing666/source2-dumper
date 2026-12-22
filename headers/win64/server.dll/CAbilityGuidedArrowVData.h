#pragma once

class CAbilityGuidedArrowVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x15D8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CitadelCameraOperationsSequence_t m_cameraCancelledTransitionBacktoArcher; // offset 0x1098, size 0xA0, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraExplodedTransitionBackToArcher; // offset 0x1138, size 0xA0, align 8
    float32 m_flCameraHoldAtExplosion; // offset 0x11D8, size 0x4, align 4
    float32 m_flFadeIn; // offset 0x11DC, size 0x4, align 4
    float32 m_flFadeHoldTime; // offset 0x11E0, size 0x4, align 4
    float32 m_flFadeOut; // offset 0x11E4, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SpectatingProjectileParticle; // offset 0x11E8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplosionParticle; // offset 0x12C8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GuidedArrowChannelParticle; // offset 0x13A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_ProjectileModel; // offset 0x1488, size 0xE0, align 8
    float32 m_ArrowOffsetX; // offset 0x1568, size 0x4, align 4
    float32 m_ArrowCameraDistance; // offset 0x156C, size 0x4, align 4
    float32 m_ArrowCameraHeightOffset; // offset 0x1570, size 0x4, align 4
    float32 m_ArrowInitialPitch; // offset 0x1574, size 0x4, align 4
    CEmbeddedSubclass< CCitadelModifier > m_GuidingModifier; // offset 0x1578, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1588, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_KillCheckModifier; // offset 0x1598, size 0x10, align 8
    CSoundEventName m_strExplodeSound; // offset 0x15A8, size 0x10, align 8 | MPropertyGroupName
    float32 m_flTrackAmount; // offset 0x15B8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flSpeedAccel; // offset 0x15BC, size 0x4, align 4
    float32 m_flSpeedDeccel; // offset 0x15C0, size 0x4, align 4
    float32 m_flBaseProjectileSpeed; // offset 0x15C4, size 0x4, align 4
    float32 m_flMaxProjectileSpeed; // offset 0x15C8, size 0x4, align 4
    float32 m_flArrowModelTurnSpringStrength; // offset 0x15CC, size 0x4, align 4
    float32 m_flKillCheckWindow; // offset 0x15D0, size 0x4, align 4
    float32 m_flWorldCollideGraceWindow; // offset 0x15D4, size 0x4, align 4
};
