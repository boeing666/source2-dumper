#pragma once

class CCitadel_Ability_Fencer_RiposteVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x15A8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DashLineEffect; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RiposteDashParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RiposteParriedParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BulletReflectAttackerHitFx; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BulletReflectImpactParticle; // offset 0x1418, size 0xE0, align 8
    CSoundEventName m_strDashStart; // offset 0x14F8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strStunImpactSound; // offset 0x1508, size 0x10, align 8
    CSoundEventName m_strAvoidDamage; // offset 0x1518, size 0x10, align 8
    CSoundEventName m_strStartParry; // offset 0x1528, size 0x10, align 8
    CSoundEventName m_strTargetingLoopSound; // offset 0x1538, size 0x10, align 8
    CSoundEventName m_strTargetingExpireSound; // offset 0x1548, size 0x10, align 8
    CSoundEventName m_strBulletReflectSound; // offset 0x1558, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TargetLifestealModifier; // offset 0x1568, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_PommelDebuffModifier; // offset 0x1578, size 0x10, align 8
    float32 m_flAirSpeedMax; // offset 0x1588, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flAirDrag; // offset 0x158C, size 0x4, align 4
    float32 m_flFallSpeedMax; // offset 0x1590, size 0x4, align 4
    float32 m_flParryMoveSpeed; // offset 0x1594, size 0x4, align 4
    float32 m_flDashAnimDelay; // offset 0x1598, size 0x4, align 4
    float32 m_flPommelKnockUpSpeed; // offset 0x159C, size 0x4, align 4
    float32 m_flPommelKnockBackSpeed; // offset 0x15A0, size 0x4, align 4
    char _pad_15A4[0x4]; // offset 0x15A4
};
