#pragma once

class CPhysSlideConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x8A8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    VectorWS m_axisEnd; // offset 0x87C, size 0xC, align 4
    float32 m_slideFriction; // offset 0x888, size 0x4, align 4
    float32 m_systemLoadScale; // offset 0x88C, size 0x4, align 4
    float32 m_initialOffset; // offset 0x890, size 0x4, align 4
    bool m_bEnableLinearConstraint; // offset 0x894, size 0x1, align 1
    bool m_bEnableAngularConstraint; // offset 0x895, size 0x1, align 1
    char _pad_0896[0x2]; // offset 0x896
    float32 m_flMotorFrequency; // offset 0x898, size 0x4, align 4
    float32 m_flMotorDampingRatio; // offset 0x89C, size 0x4, align 4
    bool m_bUseEntityPivot; // offset 0x8A0, size 0x1, align 1
    char _pad_08A1[0x7]; // offset 0x8A1
};
