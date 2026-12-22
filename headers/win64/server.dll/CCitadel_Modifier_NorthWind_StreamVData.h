#pragma once

class CCitadel_Modifier_NorthWind_StreamVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x8B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_WindsweptModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    float32 m_flUnitCheckInterval; // offset 0x7A8, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flWindLingerTime; // offset 0x7AC, size 0x4, align 4 | MPropertyDescription
    int32 m_nBulletRedirectVolumeCount; // offset 0x7B0, size 0x4, align 4
    float32 m_flBulletRedirectVolumeSpacing; // offset 0x7B4, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WindConeParticle; // offset 0x7B8, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CSoundEventName m_strWindConeClosestSound; // offset 0x898, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strWindConeOriginSound; // offset 0x8A8, size 0x10, align 8
};
