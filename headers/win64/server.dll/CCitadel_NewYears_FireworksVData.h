#pragma once

class CCitadel_NewYears_FireworksVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0xC0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    bool m_bUseChoreography; // offset 0x28, size 0x1, align 1 | MPropertyDescription
    char _pad_0029[0x3]; // offset 0x29
    uint32 m_unAudienceDurationSeconds; // offset 0x2C, size 0x4, align 4
    CUtlVector< CitadelFireworkAudienceInput_t > m_vecAudienceStartInputs; // offset 0x30, size 0x18, align 8
    CUtlVector< CitadelFireworkAudienceInput_t > m_vecAudienceEndInputs; // offset 0x48, size 0x18, align 8
    CUtlVector< CitadelFireworkAudienceMember_t > m_vecAudienceMembers; // offset 0x60, size 0x18, align 8
    uint32 m_unShowDurationSeconds; // offset 0x78, size 0x4, align 4 | MPropertyStartGroup MPropertySuppressExpr MPropertyDescription
    float32 m_flFireworkIntervalMin; // offset 0x7C, size 0x4, align 4 | MPropertySuppressExpr MPropertyDescription
    float32 m_flFireworkIntervalMax; // offset 0x80, size 0x4, align 4 | MPropertySuppressExpr MPropertyDescription
    char _pad_0084[0x4]; // offset 0x84
    CUtlVector< CitadelFireworkParticle_t > m_vecRandomParticles; // offset 0x88, size 0x18, align 8 | MPropertySuppressExpr MPropertyDescription MPropertyAutoExpandSelf
    CUtlString m_strPreviewParticleEffectConfig; // offset 0xA0, size 0x8, align 8 | MPropertySuppressExpr MPropertyDescription
    CUtlVector< CitadelFireworkCue_t > m_vecChoreography; // offset 0xA8, size 0x18, align 8 | MPropertyStartGroup MPropertySuppressExpr MPropertyAutoExpandSelf
};
