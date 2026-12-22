#pragma once

class CCitadel_Ability_Doorman_Bomb_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x13D8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_MiniExplodeParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x1258, size 0xE0, align 8
    CSoundEventName m_ExplosionSound; // offset 0x1338, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_ImpactSound; // offset 0x1348, size 0x10, align 8
    CSoundEventName m_HitConfirmSound; // offset 0x1358, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InaccuracyModifier; // offset 0x1368, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifierAura > m_AuraModifier; // offset 0x1378, size 0x10, align 8
    CPiecewiseCurve m_ProjectileDragCurve; // offset 0x1388, size 0x40, align 8 | MPropertyStartGroup
    float32 m_flShakeAmp; // offset 0x13C8, size 0x4, align 4
    float32 m_flShakeFreq; // offset 0x13CC, size 0x4, align 4
    float32 m_flShakeDuration; // offset 0x13D0, size 0x4, align 4
    char _pad_13D4[0x4]; // offset 0x13D4
};
