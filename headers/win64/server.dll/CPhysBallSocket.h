#pragma once

class CPhysBallSocket : public CPhysConstraint /*0x0*/  // sizeof 0x5B8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    float32 m_flJointFriction; // offset 0x5A0, size 0x4, align 4
    bool m_bEnableSwingLimit; // offset 0x5A4, size 0x1, align 1
    char _pad_05A5[0x3]; // offset 0x5A5
    float32 m_flSwingLimit; // offset 0x5A8, size 0x4, align 4
    bool m_bEnableTwistLimit; // offset 0x5AC, size 0x1, align 1
    char _pad_05AD[0x3]; // offset 0x5AD
    float32 m_flMinTwistAngle; // offset 0x5B0, size 0x4, align 4
    float32 m_flMaxTwistAngle; // offset 0x5B4, size 0x4, align 4
};
