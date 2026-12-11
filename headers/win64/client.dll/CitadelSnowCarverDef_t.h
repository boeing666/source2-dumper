#pragma once

struct CitadelSnowCarverDef_t  // sizeof 0x120, align 0x8 (client) {MVDataRoot MGetKV3ClassDefaults}
{
    CUtlVector< CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > > m_vecParticles; // offset 0x0, size 0x18, align 8 | MPropertyDescription MPropertyAutoExpandSelf
    int32 m_nPositionControlPoint; // offset 0x18, size 0x4, align 4 | MPropertyDescription
    int32 m_nRadiusControlPoint; // offset 0x1C, size 0x4, align 4 | MPropertyDescription
    float32 m_flRadius; // offset 0x20, size 0x4, align 4 | MPropertyDescription
    char _pad_0024[0x4]; // offset 0x24
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCTextureBase > > m_Stencil; // offset 0x28, size 0xE0, align 8 | MPropertyDescription
    char _pad_0108[0x8]; // offset 0x108
    bool m_bRandomRotation; // offset 0x110, size 0x1, align 1 | MPropertyDescription
    char _pad_0111[0x3]; // offset 0x111
    float32 m_flDepth; // offset 0x114, size 0x4, align 4 | MPropertyDescription
    bool m_bFollow; // offset 0x118, size 0x1, align 1 | MPropertyDescription
    char _pad_0119[0x7]; // offset 0x119
};
