#pragma once

class CCitadel_Ability_Artist_TetherVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1268, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strTetherHitConfirmSound; // offset 0x1178, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strFailSound; // offset 0x1188, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuildupModifier; // offset 0x1198, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SelfModifier; // offset 0x11A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_StunModifier; // offset 0x11B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SuccessModifier; // offset 0x11C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x11D8, size 0x10, align 8
    float32 m_flMinimumCancelDelay; // offset 0x11E8, size 0x4, align 4 | MPropertyStartGroup
    bool m_bBuildupRequiresLook; // offset 0x11EC, size 0x1, align 1
    bool m_bBuildupRequiresRange; // offset 0x11ED, size 0x1, align 1
    bool m_bBuildupRequiresLOS; // offset 0x11EE, size 0x1, align 1
    bool m_bShouldVOOnProc; // offset 0x11EF, size 0x1, align 1
    bool m_bShouldDropPickupOnproc; // offset 0x11F0, size 0x1, align 1
    bool m_bShouldUseProjectiles; // offset 0x11F1, size 0x1, align 1
    char _pad_11F2[0x2]; // offset 0x11F2
    float32 m_flBuildupGracePeriod; // offset 0x11F4, size 0x4, align 4
    bool m_bUseDesatVolumes; // offset 0x11F8, size 0x1, align 1
    char _pad_11F9[0x3]; // offset 0x11F9
    Color aimColorDesat; // offset 0x11FC, size 0x4, align 4
    Color aimColorSat; // offset 0x1200, size 0x4, align 4
    Color aimColorOutline; // offset 0x1204, size 0x4, align 4
    float32 m_flSatVolumeInnerConeSize; // offset 0x1208, size 0x4, align 4
    char _pad_120C[0x4]; // offset 0x120C
    CPiecewiseCurve m_flSatVolumeConeCurve; // offset 0x1210, size 0x40, align 8
    float32 m_flMashProtectionTime; // offset 0x1250, size 0x4, align 4
    char _pad_1254[0x4]; // offset 0x1254
    CGlobalSymbol m_strAG2HeroActionPostCastSuccess; // offset 0x1258, size 0x8, align 8 | MPropertyStartGroup
    CGlobalSymbol m_strAG2HeroActionPostCastFail; // offset 0x1260, size 0x8, align 8
};
