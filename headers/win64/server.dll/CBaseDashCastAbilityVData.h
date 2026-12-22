#pragma once

class CBaseDashCastAbilityVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1120, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CSubclassName< 5 > m_AbilityToTrigger; // offset 0x1098, size 0x10, align 8
    float32 m_flDashCastTriggerRadius; // offset 0x10A8, size 0x4, align 4 | MPropertyDescription
    float32 m_flDashSpeed; // offset 0x10AC, size 0x4, align 4 | MPropertyDescription
    bool m_bSnapToZeroSpeedOnEnd; // offset 0x10B0, size 0x1, align 1 | MPropertyDescription
    bool m_bUseCurveToDefineSpeed; // offset 0x10B1, size 0x1, align 1 | MPropertyDescription
    char _pad_10B2[0x6]; // offset 0x10B2
    CPiecewiseCurve m_MovementSpeedCurve; // offset 0x10B8, size 0x40, align 8 | MPropertySuppressExpr
    float32 m_flMovementSpeedCurveAvgSpeed; // offset 0x10F8, size 0x4, align 4 | MPropertySuppressField
    char _pad_10FC[0x4]; // offset 0x10FC
    CSoundEventName m_strTargetHitSound; // offset 0x1100, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    CSoundEventName m_strMissSound; // offset 0x1110, size 0x10, align 8 | MPropertyDescription
};
