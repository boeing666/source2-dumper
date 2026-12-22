#pragma once

class C_OP_LightningSnapshotGenerator : public CParticleFunctionPreEmission /*0x0*/  // sizeof 0x16E0, align 0x10 [vtable] (particles) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1E8]; // offset 0x0
    int32 m_nCPSnapshot; // offset 0x1E8, size 0x4, align 4 | MPropertyFriendlyName
    char _pad_01EC[0x4]; // offset 0x1EC
    CPathParameters m_PathParams; // offset 0x1F0, size 0x40, align 16
    CParticleCollectionFloatInput m_flSegments; // offset 0x230, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flOffset; // offset 0x3A8, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flOffsetDecay; // offset 0x520, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flRecalcRate; // offset 0x698, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flUVScale; // offset 0x810, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flUVOffset; // offset 0x988, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flSplitRate; // offset 0xB00, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flRecursionSplitScale; // offset 0xC78, size 0x178, align 8 | MPropertyFriendlyName
    bool m_bScaleBranchDistance; // offset 0xDF0, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_0DF1[0x7]; // offset 0xDF1
    CParticleCollectionFloatInput m_flBranchDistanceScale; // offset 0xDF8, size 0x178, align 8 | MPropertyFriendlyName MPropertySuppressExpr
    bool m_bScaleBranchOffset; // offset 0xF70, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_0F71[0x7]; // offset 0xF71
    CParticleCollectionFloatInput m_flBranchOffsetScale; // offset 0xF78, size 0x178, align 8 | MPropertyFriendlyName MPropertySuppressExpr
    CParticleCollectionFloatInput m_flBranchTwist; // offset 0x10F0, size 0x178, align 8 | MPropertyFriendlyName
    ParticleLightnintBranchBehavior_t m_nBranchBehavior; // offset 0x1268, size 0x4, align 4 | MPropertyFriendlyName
    char _pad_126C[0x4]; // offset 0x126C
    CParticleCollectionFloatInput m_flRadiusStart; // offset 0x1270, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flRadiusEnd; // offset 0x13E8, size 0x178, align 8 | MPropertyFriendlyName
    CParticleCollectionFloatInput m_flDedicatedPool; // offset 0x1560, size 0x178, align 8 | MPropertyFriendlyName
    bool m_bSaveOffset; // offset 0x16D8, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_16D9[0x7]; // offset 0x16D9
};
