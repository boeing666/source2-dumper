#pragma once

class CPhysSlideConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x5C8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    VectorWS m_axisEnd; // offset 0x5A0, size 0xC, align 4
    float32 m_slideFriction; // offset 0x5AC, size 0x4, align 4
    float32 m_systemLoadScale; // offset 0x5B0, size 0x4, align 4
    float32 m_initialOffset; // offset 0x5B4, size 0x4, align 4
    bool m_bEnableLinearConstraint; // offset 0x5B8, size 0x1, align 1
    bool m_bEnableAngularConstraint; // offset 0x5B9, size 0x1, align 1
    char _pad_05BA[0x2]; // offset 0x5BA
    float32 m_flMotorFrequency; // offset 0x5BC, size 0x4, align 4
    float32 m_flMotorDampingRatio; // offset 0x5C0, size 0x4, align 4
    bool m_bUseEntityPivot; // offset 0x5C4, size 0x1, align 1
    char _pad_05C5[0x3]; // offset 0x5C5
};
