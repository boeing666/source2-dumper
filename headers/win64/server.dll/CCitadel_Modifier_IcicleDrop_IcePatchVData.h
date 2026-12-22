#pragma once

class CCitadel_Modifier_IcicleDrop_IcePatchVData : public CCitadelModifierAuraVData /*0x0*/  // sizeof 0x8E0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_IceParticle; // offset 0x7F0, size 0xE0, align 8
    int32 m_nIceParticleCount; // offset 0x8D0, size 0x4, align 4
    float32 m_flIceParticleRadiusScale; // offset 0x8D4, size 0x4, align 4
    float32 m_flMaxHeightDifference; // offset 0x8D8, size 0x4, align 4
    char _pad_08DC[0x4]; // offset 0x8DC
};
