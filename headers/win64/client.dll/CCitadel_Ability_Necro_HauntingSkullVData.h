#pragma once

class CCitadel_Ability_Necro_HauntingSkullVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1A20, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_JarExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SkullFriendlyFoundParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SkullTargetFoundParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SkullTargetDashParticle; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SkullHitParticle; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SkullExplodeParticle; // offset 0x14F8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ResourceGainedParticle; // offset 0x15D8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HeroResourceGainedParticle; // offset 0x16B8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_SkullModel; // offset 0x1798, size 0xE0, align 8
    float32 m_flSkullScale; // offset 0x1878, size 0x4, align 4
    char _pad_187C[0x4]; // offset 0x187C
    CSoundEventName m_ResourceGainedSound; // offset 0x1880, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_HeroResourceGainedSound; // offset 0x1890, size 0x10, align 8
    CSoundEventName m_JarExplodeSound; // offset 0x18A0, size 0x10, align 8
    CSoundEventName m_SkullHitSound; // offset 0x18B0, size 0x10, align 8
    CSoundEventName m_SkullKilledSound; // offset 0x18C0, size 0x10, align 8
    CSoundEventName m_SkullAttackSound; // offset 0x18D0, size 0x10, align 8
    CSoundEventName m_SkullLoopStartSound; // offset 0x18E0, size 0x10, align 8
    CSoundEventName m_SkullLoopEndSound; // offset 0x18F0, size 0x10, align 8
    CSoundEventName m_SkullLoopSound; // offset 0x1900, size 0x10, align 8
    CSoundEventName m_SkullLastHitSound; // offset 0x1910, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AreaModifier; // offset 0x1920, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SummonModifier; // offset 0x1930, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SummonBuffModifier; // offset 0x1940, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_StackingDebuffModifier; // offset 0x1950, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x1960, size 0x10, align 8
    float32 m_flSkullRadius; // offset 0x1970, size 0x4, align 4 | MPropertyStartGroup
    bool m_bAllowStackingDamageFromGun; // offset 0x1974, size 0x1, align 1
    char _pad_1975[0x3]; // offset 0x1975
    float32 m_flInitialVelocityVariance; // offset 0x1978, size 0x4, align 4
    float32 m_flDrag; // offset 0x197C, size 0x4, align 4
    float32 m_flCurlNoiseStrength; // offset 0x1980, size 0x4, align 4
    float32 m_flCurlNoiseStrengthDuringTarget; // offset 0x1984, size 0x4, align 4
    float32 m_flCurlNoiseStrengthDuringFriendly; // offset 0x1988, size 0x4, align 4
    float32 m_flCurlNoiseMinFrequency; // offset 0x198C, size 0x4, align 4
    float32 m_flCurlNoiseMaxFrequency; // offset 0x1990, size 0x4, align 4
    float32 m_flBobbingFrequency; // offset 0x1994, size 0x4, align 4
    float32 m_flBobbingStrength; // offset 0x1998, size 0x4, align 4
    float32 m_flFloorSpringLength; // offset 0x199C, size 0x4, align 4
    float32 m_flFloorSpringStrength; // offset 0x19A0, size 0x4, align 4
    char _pad_19A4[0x4]; // offset 0x19A4
    CPiecewiseCurve m_flTargetForwardSpeed; // offset 0x19A8, size 0x40, align 8
    float32 m_flTargetHitRecoilRatio; // offset 0x19E8, size 0x4, align 4
    float32 m_flTargetHitRecoilRandomness; // offset 0x19EC, size 0x4, align 4
    float32 m_flTargetHitUpVelocity; // offset 0x19F0, size 0x4, align 4
    float32 m_flFriendlyChaseAcceleration; // offset 0x19F4, size 0x4, align 4
    float32 m_flEnemyChaseAcceleration; // offset 0x19F8, size 0x4, align 4
    float32 m_flFriendlyChaseMaxSpeed; // offset 0x19FC, size 0x4, align 4
    float32 m_flEnemyChaseMaxSpeed; // offset 0x1A00, size 0x4, align 4
    float32 m_flFriendlyChaseMinDistance; // offset 0x1A04, size 0x4, align 4
    float32 m_flFriendlyChaseMaxDistance; // offset 0x1A08, size 0x4, align 4
    float32 m_flFriendlyChaseRandomPositionDistance; // offset 0x1A0C, size 0x4, align 4
    float32 m_flFriendlyChaseBufferDelay; // offset 0x1A10, size 0x4, align 4
    float32 m_flPriorityTargetLingerDuration; // offset 0x1A14, size 0x4, align 4
    float32 m_flSkullMeleeRange; // offset 0x1A18, size 0x4, align 4
    char _pad_1A1C[0x4]; // offset 0x1A1C
};
