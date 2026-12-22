#pragma once

class CAbilityGooGrenadeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_GooGrenadeImpactModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_GooGrenadePuddleAuraModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GooGrenadePuddleAuraFriendlyModifier; // offset 0x10B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GooGrenadeSkipParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GooGrenadeExplodeParticle; // offset 0x11A8, size 0xE0, align 8
    CSoundEventName m_GrenadeHitSound; // offset 0x1288, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flMinRestitution; // offset 0x1298, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flMaxRestitution; // offset 0x129C, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x12A0, size 0x4, align 4
    float32 m_flLedgeForwardClearance; // offset 0x12A4, size 0x4, align 4
    float32 m_flLedgeExtraDropHeight; // offset 0x12A8, size 0x4, align 4
    float32 m_flEdgeBounceMaxNormalDot; // offset 0x12AC, size 0x4, align 4
    bool m_bDebug; // offset 0x12B0, size 0x1, align 1
    char _pad_12B1[0x7]; // offset 0x12B1
};
