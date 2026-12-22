#pragma once

class CAbilityHornetSnipeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1498, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AssassinateShotParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AssassinateShotParticleOwnerOnly; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LaserSightParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LaserSightParticleOwnerOnly; // offset 0x1338, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SnipeModifier; // offset 0x1418, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_GlowEnemyModifier; // offset 0x1428, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_KillCheckModifier; // offset 0x1438, size 0x10, align 8
    CSoundEventName m_strFullyChargedSound; // offset 0x1448, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strBeamPointClosestLoopSound; // offset 0x1458, size 0x10, align 8
    float32 m_flMinScopeTimeToShoot; // offset 0x1468, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flFadeToBlackTime; // offset 0x146C, size 0x4, align 4
    float32 m_flFoVChangeTime; // offset 0x1470, size 0x4, align 4
    char _pad_1474[0x4]; // offset 0x1474
    CUtlVector< float32 > m_ScopeFoV; // offset 0x1478, size 0x18, align 8
    float32 m_flKillCheckDuration; // offset 0x1490, size 0x4, align 4
    char _pad_1494[0x4]; // offset 0x1494
};
