#pragma once

class CAbilityChargedShotVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1348, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChannelParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChannelStartParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ShootParticle; // offset 0x1258, size 0xE0, align 8
    float32 m_flWallRicochetMaxNormalZ; // offset 0x1338, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flWallRicochetSpeedScale; // offset 0x133C, size 0x4, align 4 | MPropertyDescription
    float32 m_flWallRicochetAimMagnetismHalfAngleCone; // offset 0x1340, size 0x4, align 4 | MPropertyDescription
    float32 m_flWallRicochetAimMagnetismConeLength; // offset 0x1344, size 0x4, align 4 | MPropertyDescription
};
