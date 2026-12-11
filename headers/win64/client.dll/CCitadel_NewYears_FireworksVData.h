#pragma once

class CCitadel_NewYears_FireworksVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0x70, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    bool m_bUseChoreography; // offset 0x28, size 0x1, align 1 | MPropertyDescription
    char _pad_0029[0x3]; // offset 0x29
    uint32 m_unShowDurationSeconds; // offset 0x2C, size 0x4, align 4 | MPropertyStartGroup MPropertySuppressExpr MPropertyDescription
    float32 m_flFireworkIntervalMin; // offset 0x30, size 0x4, align 4 | MPropertySuppressExpr MPropertyDescription
    float32 m_flFireworkIntervalMax; // offset 0x34, size 0x4, align 4 | MPropertySuppressExpr MPropertyDescription
    CUtlVector< CitadelFireworkParticle_t > m_vecRandomParticles; // offset 0x38, size 0x18, align 8 | MPropertySuppressExpr MPropertyDescription MPropertyAutoExpandSelf
    CUtlString m_strPreviewParticleEffectConfig; // offset 0x50, size 0x8, align 8 | MPropertySuppressExpr MPropertyDescription
    CUtlVector< CitadelFireworkCue_t > m_vecChoreography; // offset 0x58, size 0x18, align 8 | MPropertyStartGroup MPropertySuppressExpr MPropertyAutoExpandSelf
};
