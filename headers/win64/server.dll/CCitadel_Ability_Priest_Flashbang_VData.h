#pragma once

class CCitadel_Ability_Priest_Flashbang_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12A0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_EnemyDebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BounceParticle; // offset 0x1188, size 0xE0, align 8
    CSoundEventName m_ExplosionSound; // offset 0x1268, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_BounceSound; // offset 0x1278, size 0x10, align 8
    float32 m_flMinSurfaceDotToBounce; // offset 0x1288, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flMaxSurfaceDotToBounce; // offset 0x128C, size 0x4, align 4
    float32 m_flBounceVerticalReductionRatio; // offset 0x1290, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x1294, size 0x4, align 4
    bool m_bDebug; // offset 0x1298, size 0x1, align 1
    char _pad_1299[0x7]; // offset 0x1299
};
