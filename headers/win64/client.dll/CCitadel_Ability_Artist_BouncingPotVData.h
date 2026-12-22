#pragma once

class CCitadel_Ability_Artist_BouncingPotVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x13E8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_EnemyDebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GroundAuraModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SilenceModifier; // offset 0x10C8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x10D8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BounceParticle; // offset 0x11B8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FireworkExplodeParticle; // offset 0x1298, size 0xE0, align 8
    CSoundEventName m_ExplosionSound; // offset 0x1378, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_BounceSound; // offset 0x1388, size 0x10, align 8
    CSoundEventName m_FireworkExplosionSound; // offset 0x1398, size 0x10, align 8
    bool m_bApplySlowOnBounce; // offset 0x13A8, size 0x1, align 1 | MPropertyStartGroup
    bool m_bApplySlowOnExplosion; // offset 0x13A9, size 0x1, align 1
    bool m_bApplySilenceOnBounce; // offset 0x13AA, size 0x1, align 1
    bool m_bApplySilenceOnExplosion; // offset 0x13AB, size 0x1, align 1
    bool m_bAlwaysBounceDamage; // offset 0x13AC, size 0x1, align 1
    bool m_bTryToMakePond; // offset 0x13AD, size 0x1, align 1
    bool m_bDebugPond; // offset 0x13AE, size 0x1, align 1
    char _pad_13AF[0x1]; // offset 0x13AF
    float32 m_flPondDotThreshold; // offset 0x13B0, size 0x4, align 4
    float32 m_flPondLengthThreshold; // offset 0x13B4, size 0x4, align 4
    float32 m_flPondTangentSumThreshold; // offset 0x13B8, size 0x4, align 4
    float32 m_flPondRadiusMultiplier; // offset 0x13BC, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x13C0, size 0x4, align 4
    float32 m_flStepDownHeight; // offset 0x13C4, size 0x4, align 4
    float32 m_flDistanceAboveGround; // offset 0x13C8, size 0x4, align 4
    float32 m_flFloatDownRate; // offset 0x13CC, size 0x4, align 4
    float32 m_flTraceRadius; // offset 0x13D0, size 0x4, align 4
    float32 m_flBounceUpSpeed; // offset 0x13D4, size 0x4, align 4
    float32 m_flBounceForwardSpeed; // offset 0x13D8, size 0x4, align 4
    float32 m_flBounceForwardRatio; // offset 0x13DC, size 0x4, align 4
    float32 m_flLeftRightOffsetPerBounce; // offset 0x13E0, size 0x4, align 4
    char _pad_13E4[0x4]; // offset 0x13E4
};
