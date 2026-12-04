#pragma once

class C_INIT_StatusEffectTf : public CParticleFunctionInitializer /*0x0*/  // sizeof 0x260, align 0x8 [vtable] (particles) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1E8]; // offset 0x0
    float32 m_flSFXColorWarpAmount; // offset 0x1E8, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXNormalAmount; // offset 0x1EC, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXMetalnessAmount; // offset 0x1F0, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXRoughnessAmount; // offset 0x1F4, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSelfIllumAmount; // offset 0x1F8, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSScale; // offset 0x1FC, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSScrollX; // offset 0x200, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSScrollY; // offset 0x204, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSScrollZ; // offset 0x208, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSOffsetX; // offset 0x20C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSOffsetY; // offset 0x210, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSOffsetZ; // offset 0x214, size 0x4, align 4 | MPropertyFriendlyName
    DetailCombo_t m_nDetailCombo; // offset 0x218, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSDetailAmount; // offset 0x21C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSDetailScale; // offset 0x220, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSDetailScrollX; // offset 0x224, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSDetailScrollY; // offset 0x228, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSDetailScrollZ; // offset 0x22C, size 0x4, align 4 | MPropertyFriendlyName
    bool m_bAnimatedDetail; // offset 0x230, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bAnimatedNormal; // offset 0x231, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_0232[0x2]; // offset 0x232
    float32 m_flSFXAnimationTimePerFrame; // offset 0x234, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXAnimationTimeOffset; // offset 0x238, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXSUseModelUVs; // offset 0x23C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXEnvMapAmount; // offset 0x240, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXDetailFresnelAmount; // offset 0x244, size 0x4, align 4 | MPropertyFriendlyName MPropertyAttributeRange MPropertyDescription
    float32 m_flSFXDetailFresnelExponent; // offset 0x248, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXDetailFresnelBias; // offset 0x24C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXDetailFresnelScale; // offset 0x250, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSFXDetailFadeStart; // offset 0x254, size 0x4, align 4 | MPropertyFriendlyName MPropertyDescription
    float32 m_flSFXDetailFadeDistance; // offset 0x258, size 0x4, align 4 | MPropertyFriendlyName MPropertyDescription
    char _pad_025C[0x4]; // offset 0x25C
};
