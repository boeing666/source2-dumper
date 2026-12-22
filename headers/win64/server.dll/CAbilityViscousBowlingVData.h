#pragma once

class CAbilityViscousBowlingVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1780, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TransformStartFx; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeFX; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WallImpactFx; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BallTrailFx; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GroundImpactParticle; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_JumpParticle; // offset 0x14F8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DirectionParticle; // offset 0x15D8, size 0xE0, align 8
    CSoundEventName m_BallJumpSound; // offset 0x16B8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_EnterBallSound; // offset 0x16C8, size 0x10, align 8
    CSoundEventName m_BallLoopSound; // offset 0x16D8, size 0x10, align 8
    CSoundEventName m_ExitBallSound; // offset 0x16E8, size 0x10, align 8
    CSoundEventName m_WallImpactSound; // offset 0x16F8, size 0x10, align 8
    CSoundEventName m_PlayerImpactSound; // offset 0x1708, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ImpactModifier; // offset 0x1718, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DamagePreventionModifier; // offset 0x1728, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_RollingModifier; // offset 0x1738, size 0x10, align 8
    float32 m_flTransformToBallTime; // offset 0x1748, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flTransformFromBallTime; // offset 0x174C, size 0x4, align 4
    float32 m_flAirTurnRatio; // offset 0x1750, size 0x4, align 4
    float32 m_flWallTurnRatioMax; // offset 0x1754, size 0x4, align 4
    float32 m_flWallTurnRatioMin; // offset 0x1758, size 0x4, align 4
    float32 m_flTurnRatio; // offset 0x175C, size 0x4, align 4
    float32 m_flDefaultBallSpeed; // offset 0x1760, size 0x4, align 4
    float32 m_flFastBallSpeed; // offset 0x1764, size 0x4, align 4
    float32 m_flSpeedAccel; // offset 0x1768, size 0x4, align 4
    float32 m_flSpeedDeccel; // offset 0x176C, size 0x4, align 4
    float32 m_flElasticity; // offset 0x1770, size 0x4, align 4
    float32 m_flWallCheckGroundOffset; // offset 0x1774, size 0x4, align 4
    float32 m_flWallPauseTime; // offset 0x1778, size 0x4, align 4
    float32 m_flWallAngleMin; // offset 0x177C, size 0x4, align 4
};
