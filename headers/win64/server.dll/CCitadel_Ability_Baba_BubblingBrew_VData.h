#pragma once

class CCitadel_Ability_Baba_BubblingBrew_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x15E8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_WeaponDamageBuffModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_WeaponDamageDebuffModifier; // offset 0x10C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_PullModifier; // offset 0x10D8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplosionParticle; // offset 0x10E8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_StringParticle; // offset 0x11C8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BoltParticle; // offset 0x12A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CasterBuffParticle; // offset 0x1388, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_nStringParticle; // offset 0x1468, size 0xE0, align 8
    float32 m_flPulseFrequency; // offset 0x1548, size 0x4, align 4
    float32 m_flPulseWidth; // offset 0x154C, size 0x4, align 4
    CSoundEventName m_strExplodeSound; // offset 0x1550, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strFirstExplosionSound; // offset 0x1560, size 0x10, align 8
    CSoundEventName m_strPullSound; // offset 0x1570, size 0x10, align 8
    CSoundEventName m_strVictimPulledSound; // offset 0x1580, size 0x10, align 8
    CSoundEventName m_strBeamPointClosestLoopSound; // offset 0x1590, size 0x10, align 8
    CPiecewiseCurve m_ProjectileTurnAngleSpeedCurve; // offset 0x15A0, size 0x40, align 8 | MPropertyStartGroup
    float32 m_flAllowedSlideAngleCos; // offset 0x15E0, size 0x4, align 4
    float32 m_flStackExpiryWarningDuration; // offset 0x15E4, size 0x4, align 4 | MPropertyStartGroup
};
