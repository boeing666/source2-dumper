#pragma once

class CCitadel_Item_RollingSnowballVData : public CitadelItemVData /*0x0*/  // sizeof 0x12C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BurstParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flSnowballModelRadius; // offset 0x1298, size 0x4, align 4 | MPropertyDescription
    char _pad_129C[0x4]; // offset 0x129C
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x12A0, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flKnockAwaySpeed; // offset 0x12B0, size 0x4, align 4 | MPropertyDescription
    float32 m_flClimbHeight; // offset 0x12B4, size 0x4, align 4 | MPropertyDescription
    float32 m_flFloatDownRate; // offset 0x12B8, size 0x4, align 4 | MPropertyDescription
    float32 m_flMaxGroundTestHeight; // offset 0x12BC, size 0x4, align 4 | MPropertyDescription
};
