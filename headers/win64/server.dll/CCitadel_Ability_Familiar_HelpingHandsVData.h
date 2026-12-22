#pragma once

class CCitadel_Ability_Familiar_HelpingHandsVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x24E0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_AIPhysicsModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_AIAggroModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InvisWatcherModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InfestModifier; // offset 0x10C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InfestWaitingModifier; // offset 0x10D8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InfestBarrierModifier; // offset 0x10E8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_InfestOwnerWatcherModifier; // offset 0x10F8, size 0x10, align 8
    CSoundEventName m_strHelperShootSound; // offset 0x1108, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHelperSpawnSound; // offset 0x1118, size 0x10, align 8
    CSoundEventName m_strHelperEmoteSound; // offset 0x1128, size 0x10, align 8
    CSoundEventName m_strHelperFoundEnemySound; // offset 0x1138, size 0x10, align 8
    CSoundEventName m_strHelperHealTroopSound; // offset 0x1148, size 0x10, align 8
    CSoundEventName m_strHelperScaredSound; // offset 0x1158, size 0x10, align 8
    CSoundEventName m_strHelperBuffSound; // offset 0x1168, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EmoteParticle; // offset 0x1178, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HealParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DamageParticle; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DamageAttachedParticle; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastRegionIndicatorParticle; // offset 0x14F8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AuraIndicatorParticle; // offset 0x15D8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AuraInactiveParticle; // offset 0x16B8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperCreateParticle; // offset 0x1798, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperDestroyParticle; // offset 0x1878, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperParticle; // offset 0x1958, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperSleepingParticle; // offset 0x1A38, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperAttackingParticle; // offset 0x1B18, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperStunnedParticle; // offset 0x1BF8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperChargingUpParticle; // offset 0x1CD8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperAttachedParticle; // offset 0x1DB8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperTeleportOutParticle; // offset 0x1E98, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperTeleportInParticle; // offset 0x1F78, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HelperTargetIndicateParticle; // offset 0x2058, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_InfestedParticle; // offset 0x2138, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_InfestedHeroParticle; // offset 0x2218, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ScaredParticle; // offset 0x22F8, size 0xE0, align 8
    float32 m_flCollisionSize; // offset 0x23D8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flCollisionHeight; // offset 0x23DC, size 0x4, align 4
    float32 m_flLaunchBiasUp; // offset 0x23E0, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flLaunchSpeedMult; // offset 0x23E4, size 0x4, align 4
    float32 m_flLaunchMaxSpeed; // offset 0x23E8, size 0x4, align 4
    float32 m_flHomingBias; // offset 0x23EC, size 0x4, align 4
    float32 m_flDamageCollisonScale; // offset 0x23F0, size 0x4, align 4
    char _pad_23F4[0x4]; // offset 0x23F4
    CPiecewiseCurve m_EmoteVelocityZByTime; // offset 0x23F8, size 0x40, align 8 | MPropertyStartGroup
    CPiecewiseCurve m_EmoteSpinByTime; // offset 0x2438, size 0x40, align 8
    float32 m_flNewlySpawnedWaitTime; // offset 0x2478, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flHealInterval; // offset 0x247C, size 0x4, align 4
    float32 m_flSpawnLaunchUpBias; // offset 0x2480, size 0x4, align 4
    float32 m_flSpawnLaunchForce; // offset 0x2484, size 0x4, align 4
    float32 m_flMoveTolerance_Meters; // offset 0x2488, size 0x4, align 4
    float32 m_flMoveTolerance_UnitTarget_Meters; // offset 0x248C, size 0x4, align 4
    float32 m_flTolerance_FarFromPlayer_Meters; // offset 0x2490, size 0x4, align 4
    float32 m_flTolerance_CloseToPlayer_Meters; // offset 0x2494, size 0x4, align 4
    CPiecewiseCurve m_PatrolTravelTimeByDistance; // offset 0x2498, size 0x40, align 8
    float32 m_flInfestedNPCModelScale; // offset 0x24D8, size 0x4, align 4
    char _pad_24DC[0x4]; // offset 0x24DC
};
