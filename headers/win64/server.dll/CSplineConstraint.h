#pragma once

class CSplineConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x680, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x5F0]; // offset 0x0
    Vector m_vAnchorOffsetRestore; // offset 0x5F0, size 0xC, align 4
    char _pad_05FC[0x4]; // offset 0x5FC
    Quaternion m_qRelativeOrientationRestore; // offset 0x600, size 0x10, align 16
    CHandle< CBaseEntity > m_hSplineEntity; // offset 0x610, size 0x4, align 4
    char _pad_0614[0x4]; // offset 0x614
    IPhysicsBody* m_pSplineBody; // offset 0x618, size 0x8, align 8 | MPhysPtr
    bool m_bEnableLateralConstraint; // offset 0x620, size 0x1, align 1
    bool m_bEnableVerticalConstraint; // offset 0x621, size 0x1, align 1
    bool m_bEnableAngularConstraint; // offset 0x622, size 0x1, align 1
    bool m_bEnableLimit; // offset 0x623, size 0x1, align 1
    bool m_bFireEventsOnPath; // offset 0x624, size 0x1, align 1
    char _pad_0625[0x3]; // offset 0x625
    float32 m_flLinearFrequency; // offset 0x628, size 0x4, align 4
    float32 m_flLinarDampingRatio; // offset 0x62C, size 0x4, align 4
    float32 m_flJointFriction; // offset 0x630, size 0x4, align 4
    float32 m_flTransitionTime; // offset 0x634, size 0x4, align 4
    char _pad_0638[0x10]; // offset 0x638
    VectorWS m_vPreSolveAnchorPos; // offset 0x648, size 0xC, align 4 | MNotSaved
    GameTime_t m_StartTransitionTime; // offset 0x654, size 0x4, align 255
    Vector m_vTangentSpaceAnchorAtTransitionStart; // offset 0x658, size 0xC, align 4
    char _pad_0664[0xC]; // offset 0x664
    Quaternion m_qRelativeOrientationAtTransitionStart; // offset 0x670, size 0x10, align 16
};
