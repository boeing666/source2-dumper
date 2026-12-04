#pragma once

class CPhysWheelConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x5D8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    float32 m_flSuspensionFrequency; // offset 0x5A0, size 0x4, align 4
    float32 m_flSuspensionDampingRatio; // offset 0x5A4, size 0x4, align 4
    float32 m_flSuspensionHeightOffset; // offset 0x5A8, size 0x4, align 4
    bool m_bEnableSuspensionLimit; // offset 0x5AC, size 0x1, align 1
    char _pad_05AD[0x3]; // offset 0x5AD
    float32 m_flMinSuspensionOffset; // offset 0x5B0, size 0x4, align 4
    float32 m_flMaxSuspensionOffset; // offset 0x5B4, size 0x4, align 4
    bool m_bEnableSteeringLimit; // offset 0x5B8, size 0x1, align 1
    char _pad_05B9[0x3]; // offset 0x5B9
    float32 m_flMinSteeringAngle; // offset 0x5BC, size 0x4, align 4
    float32 m_flMaxSteeringAngle; // offset 0x5C0, size 0x4, align 4
    float32 m_flSteeringAxisFriction; // offset 0x5C4, size 0x4, align 4
    float32 m_flSpinAxisFriction; // offset 0x5C8, size 0x4, align 4
    CHandle< CBaseEntity > m_hSteeringMimicsEntity; // offset 0x5CC, size 0x4, align 4
    char _pad_05D0[0x8]; // offset 0x5D0
};
