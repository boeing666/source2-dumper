#pragma once

class CCitadel_Ability_Artist_CloudburstVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12D0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_ZapModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ProjectileArmedModifier; // offset 0x10C8, size 0x10, align 8
    CSoundEventName m_strHitSound; // offset 0x10D8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strProjectileLoopingSound; // offset 0x10E8, size 0x10, align 8
    CSoundEventName m_strExplosionSound; // offset 0x10F8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1108, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x11E8, size 0xE0, align 8
    float32 m_flArmingSpeed; // offset 0x12C8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flNonArmingSpeed; // offset 0x12CC, size 0x4, align 4
};
