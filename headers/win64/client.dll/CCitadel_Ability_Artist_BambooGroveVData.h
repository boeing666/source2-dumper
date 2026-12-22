#pragma once

class CCitadel_Ability_Artist_BambooGroveVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12D8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EnemyCastParticle; // offset 0x1178, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BambooModifier; // offset 0x1258, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_CenterEnemyModifier; // offset 0x1268, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_CenterAllyModifier; // offset 0x1278, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1288, size 0x10, align 8
    CSoundEventName m_strBambooAppearSound; // offset 0x1298, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strPreCastSound; // offset 0x12A8, size 0x10, align 8
    bool m_bDebug; // offset 0x12B8, size 0x1, align 1 | MPropertyStartGroup
    char _pad_12B9[0x3]; // offset 0x12B9
    float32 m_flForwardOffset; // offset 0x12BC, size 0x4, align 4
    float32 m_flNoiseFrequency; // offset 0x12C0, size 0x4, align 4
    float32 m_flNoiseStrength; // offset 0x12C4, size 0x4, align 4
    float32 m_flWallTraceMaxDistance; // offset 0x12C8, size 0x4, align 4
    float32 m_flWallTraceRadius; // offset 0x12CC, size 0x4, align 4
    float32 m_flTimeBetweenDeployments; // offset 0x12D0, size 0x4, align 4
    char _pad_12D4[0x4]; // offset 0x12D4
};
