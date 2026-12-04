#pragma once

class C_OP_BeamNoise : public CParticleFunctionOperator /*0x0*/  // sizeof 0x690, align 0x10 [vtable] (particles) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1E0]; // offset 0x0
    CPathParameters m_PathParams; // offset 0x1E0, size 0x40, align 16
    BeamNoisePathPosition_t m_nPathPosition; // offset 0x220, size 0x4, align 4 | MPropertyFriendlyName
    ParticleAttributeIndex_t m_nFieldOutputUp; // offset 0x224, size 0x4, align 255 | MPropertyFriendlyName MPropertyAttributeChoiceName
    ParticleAttributeIndex_t m_nFieldOutputRight; // offset 0x228, size 0x4, align 255 | MPropertyFriendlyName MPropertyAttributeChoiceName
    bool m_bSineNoise; // offset 0x22C, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_022D[0x3]; // offset 0x22D
    CParticleCollectionFloatInput m_flAmplitude; // offset 0x230, size 0x170, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flRebuildInterval; // offset 0x3A0, size 0x170, align 8 | MPropertyFriendlyName MPropertySuppressExpr
    CParticleCollectionFloatInput m_flPhaseRate; // offset 0x510, size 0x170, align 8 | MPropertyFriendlyName
    int32 m_nCPRenderCount; // offset 0x680, size 0x4, align 4 | MPropertyFriendlyName
    int32 m_nCPField; // offset 0x684, size 0x4, align 4 | MPropertyFriendlyName MPropertyAttributeChoiceName
    char _pad_0688[0x8]; // offset 0x688
};
