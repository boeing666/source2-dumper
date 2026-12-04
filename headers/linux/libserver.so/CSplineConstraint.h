#pragma once

class CSplineConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x960, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x8D0]; // offset 0x0
    Vector m_vAnchorOffsetRestore; // offset 0x8D0, size 0xC, align 4
    char _pad_08DC[0x4]; // offset 0x8DC
    Quaternion m_qRelativeOrientationRestore; // offset 0x8E0, size 0x10, align 16
    CHandle< CBaseEntity > m_hSplineEntity; // offset 0x8F0, size 0x4, align 4
    char _pad_08F4[0x4]; // offset 0x8F4
    IPhysicsBody* m_pSplineBody; // offset 0x8F8, size 0x8, align 8 | MPhysPtr
    bool m_bEnableLateralConstraint; // offset 0x900, size 0x1, align 1
    bool m_bEnableVerticalConstraint; // offset 0x901, size 0x1, align 1
    bool m_bEnableAngularConstraint; // offset 0x902, size 0x1, align 1
    bool m_bEnableLimit; // offset 0x903, size 0x1, align 1
    bool m_bFireEventsOnPath; // offset 0x904, size 0x1, align 1
    char _pad_0905[0x3]; // offset 0x905
    float32 m_flLinearFrequency; // offset 0x908, size 0x4, align 4
    float32 m_flLinarDampingRatio; // offset 0x90C, size 0x4, align 4
    float32 m_flJointFriction; // offset 0x910, size 0x4, align 4
    float32 m_flTransitionTime; // offset 0x914, size 0x4, align 4
    char _pad_0918[0x18]; // offset 0x918
    VectorWS m_vPreSolveAnchorPos; // offset 0x930, size 0xC, align 4 | MNotSaved
    GameTime_t m_StartTransitionTime; // offset 0x93C, size 0x4, align 255
    Vector m_vTangentSpaceAnchorAtTransitionStart; // offset 0x940, size 0xC, align 4
    char _pad_094C[0x4]; // offset 0x94C
    Quaternion m_qRelativeOrientationAtTransitionStart; // offset 0x950, size 0x10, align 16
};
