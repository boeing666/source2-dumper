#pragma once

struct JuggleRaysThreshold_t  // sizeof 0x130, align 0x8 (server) {MGetKV3ClassDefaults MPropertyAutoExpandSelf}
{
    int32 m_nJuggles; // offset 0x0, size 0x4, align 4 | MPropertyDescription
    char _pad_0004[0x4]; // offset 0x4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RaysParticle; // offset 0x8, size 0xE0, align 8 | MPropertyDescription
    Vector m_vParticleColor; // offset 0xE8, size 0xC, align 4 | MPropertyDescription MPropertyAttributeEditor
    char _pad_00F4[0x4]; // offset 0xF4
    CUtlVector< JuggleBallRenderAttr_t > m_BallRenderAttributes; // offset 0xF8, size 0x18, align 8 | MPropertyDescription
    CUtlVector< JuggleBallRenderFloat_t > m_BallRenderFloats; // offset 0x110, size 0x18, align 8 | MPropertyDescription
    CModelMaterialGroupName m_MaterialGroup; // offset 0x128, size 0x8, align 8 | MPropertyDescription
};
