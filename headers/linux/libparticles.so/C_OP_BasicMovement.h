#pragma once

class C_OP_BasicMovement : public CParticleFunctionOperator /*0x0*/  // sizeof 0xA00, align 0x8 [vtable] (particles) {MGetKV3ClassDefaults MGPUParticleFunction}
{
public:
    char _pad_0000[0x1D8]; // offset 0x0
    CParticleCollectionVecInput m_Gravity; // offset 0x1D8, size 0x6B0, align 8 | MPropertyFriendlyName MVectorIsCoordinate
    CParticleCollectionFloatInput m_fDrag; // offset 0x888, size 0x170, align 8 | MPropertyFriendlyName MPropertyAttributeRange
    int32 m_nMaxConstraintPasses; // offset 0x9F8, size 0x4, align 4 | MPropertyFriendlyName
    char _pad_09FC[0x4]; // offset 0x9FC
};
