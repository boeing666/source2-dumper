#pragma once

class CCitadelAbilityTangoTetherVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CBaseModifier > m_TetherModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CBaseModifier > m_GrappleTargetModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BulletGrappleTracerParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EnemyGrappleParticle; // offset 0x1198, size 0xE0, align 8
    CSoundEventName m_strDamageTarget; // offset 0x1278, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strGrappleHitTarget; // offset 0x1288, size 0x10, align 8
    CSoundEventName m_strGrappleHitWorld; // offset 0x1298, size 0x10, align 8
    CSoundEventName m_strGrappleHitNothing; // offset 0x12A8, size 0x10, align 8
};
