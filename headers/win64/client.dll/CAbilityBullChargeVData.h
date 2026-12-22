#pragma once

class CAbilityBullChargeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1290, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CitadelCameraOperationsSequence_t m_cameraSequenceImpact; // offset 0x1098, size 0xA0, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CBaseModifier > m_ModifierTossAirControlLockout; // offset 0x1138, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CBaseModifier > m_ModifierWeaponPowerIncrease; // offset 0x1148, size 0x10, align 8
    CEmbeddedSubclass< CBaseModifier > m_ModifierChargeDragEnemy; // offset 0x1158, size 0x10, align 8
    CEmbeddedSubclass< CBaseModifier > m_ModifierBullCharging; // offset 0x1168, size 0x10, align 8
    CEmbeddedSubclass< CBaseModifier > m_SlowModifier; // offset 0x1178, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WallImpactParticle; // offset 0x1188, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strWallSlamSound; // offset 0x1268, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHitEnemySound; // offset 0x1278, size 0x10, align 8
    float32 m_flWallStunLookAheadDist; // offset 0x1288, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flEndChargeVelocityScale; // offset 0x128C, size 0x4, align 4
};
