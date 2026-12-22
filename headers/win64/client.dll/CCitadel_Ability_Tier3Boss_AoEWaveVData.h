#pragma once

class CCitadel_Ability_Tier3Boss_AoEWaveVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1490, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AmberInitialExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AmberShrineChargeParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SapphInitialExplodeParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SapphShrineChargeParticle; // offset 0x1338, size 0xE0, align 8
    CSoundEventName m_AOEAmberImpactSound; // offset 0x1418, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_AOESapphImpactSound; // offset 0x1428, size 0x10, align 8
    CSoundEventName m_AOEAmberAnnounceSound; // offset 0x1438, size 0x10, align 8
    CSoundEventName m_AOESapphAnnounceSound; // offset 0x1448, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AoEModifier; // offset 0x1458, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_PreviewModifier; // offset 0x1468, size 0x10, align 8
    float32 m_flCastCompleteToAttackTime; // offset 0x1478, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flShakeRadius; // offset 0x147C, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flShakeAmplitue; // offset 0x1480, size 0x4, align 4
    float32 m_flShakeFreqency; // offset 0x1484, size 0x4, align 4
    float32 m_flShakeDuration; // offset 0x1488, size 0x4, align 4
    char _pad_148C[0x4]; // offset 0x148C
};
