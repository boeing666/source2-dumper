#pragma once

class CPhysWheelConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x8B0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    float32 m_flSuspensionFrequency; // offset 0x87C, size 0x4, align 4
    float32 m_flSuspensionDampingRatio; // offset 0x880, size 0x4, align 4
    float32 m_flSuspensionHeightOffset; // offset 0x884, size 0x4, align 4
    bool m_bEnableSuspensionLimit; // offset 0x888, size 0x1, align 1
    char _pad_0889[0x3]; // offset 0x889
    float32 m_flMinSuspensionOffset; // offset 0x88C, size 0x4, align 4
    float32 m_flMaxSuspensionOffset; // offset 0x890, size 0x4, align 4
    bool m_bEnableSteeringLimit; // offset 0x894, size 0x1, align 1
    char _pad_0895[0x3]; // offset 0x895
    float32 m_flMinSteeringAngle; // offset 0x898, size 0x4, align 4
    float32 m_flMaxSteeringAngle; // offset 0x89C, size 0x4, align 4
    float32 m_flSteeringAxisFriction; // offset 0x8A0, size 0x4, align 4
    float32 m_flSpinAxisFriction; // offset 0x8A4, size 0x4, align 4
    CHandle< CBaseEntity > m_hSteeringMimicsEntity; // offset 0x8A8, size 0x4, align 4
    char _pad_08AC[0x4]; // offset 0x8AC
};
