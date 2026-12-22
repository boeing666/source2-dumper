#pragma once

class CCitadel_Modifier_ShakeTheGlobe_AirborneVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x9B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    int32 m_nJoltCount; // offset 0x798, size 0x4, align 4
    float32 m_flJoltScatter; // offset 0x79C, size 0x4, align 4
    float32 m_flJoltMinHeight; // offset 0x7A0, size 0x4, align 4
    float32 m_flJoltMaxHeight; // offset 0x7A4, size 0x4, align 4
    float32 m_flMaxJoltSpeed; // offset 0x7A8, size 0x4, align 4
    float32 m_flMinTumbleSpeed; // offset 0x7AC, size 0x4, align 4
    float32 m_flMaxTumbleSpeed; // offset 0x7B0, size 0x4, align 4
    char _pad_07B4[0x4]; // offset 0x7B4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LandParticle; // offset 0x7B8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AllyLandParticle; // offset 0x898, size 0xE0, align 8
    CSoundEventName m_strEnemyLandSound; // offset 0x978, size 0x10, align 8
    CSoundEventName m_strAllyLandSound; // offset 0x988, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x998, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HasteModifier; // offset 0x9A8, size 0x10, align 8
};
