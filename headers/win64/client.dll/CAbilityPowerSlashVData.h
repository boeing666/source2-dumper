#pragma once

class CAbilityPowerSlashVData : public CCitadelYamatoBaseVData /*0x0*/  // sizeof 0x15C8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x10A0]; // offset 0x0
    float32 m_flAirDrag; // offset 0x10A0, size 0x4, align 4
    float32 m_flMaxPowerPadding; // offset 0x10A4, size 0x4, align 4
    float32 m_flEffectGroundTrace; // offset 0x10A8, size 0x4, align 4
    float32 m_flWhizbyMaxRange; // offset 0x10AC, size 0x4, align 4
    float32 m_flStartPosTestCapsuleLength; // offset 0x10B0, size 0x4, align 4
    float32 m_flCoverLOSBackDist; // offset 0x10B4, size 0x4, align 4
    Vector m_vecLongEffectOffset; // offset 0x10B8, size 0xC, align 4 | MPropertyDescription
    float32 m_vecPlayerLeftOffset; // offset 0x10C4, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PowerSlashParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PowerSlashFullParticle; // offset 0x11A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x1288, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x1368, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PowerUpParticle; // offset 0x1448, size 0xE0, align 8
    CSoundEventName m_strStartSound; // offset 0x1528, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHitConfirmSound; // offset 0x1538, size 0x10, align 8
    CSoundEventName m_strPowerUp1Sounds; // offset 0x1548, size 0x10, align 8
    CSoundEventName m_strPowerUp2Sounds; // offset 0x1558, size 0x10, align 8
    CSoundEventName m_strPowerUp3Sounds; // offset 0x1568, size 0x10, align 8
    CSoundEventName m_strWhizbySound; // offset 0x1578, size 0x10, align 8
    CSoundEventName m_strSlashSound; // offset 0x1588, size 0x10, align 8
    CSoundEventName m_strSlashFullSound; // offset 0x1598, size 0x10, align 8
    CEmbeddedSubclass< CBaseModifier > m_SlowModifier; // offset 0x15A8, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_UnstoppableWhileCastingModifier; // offset 0x15B8, size 0x10, align 8
};
