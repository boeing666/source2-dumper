#pragma once

class CPhysBallSocket : public CPhysConstraint /*0x0*/  // sizeof 0x898, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    float32 m_flJointFriction; // offset 0x87C, size 0x4, align 4
    bool m_bEnableSwingLimit; // offset 0x880, size 0x1, align 1
    char _pad_0881[0x3]; // offset 0x881
    float32 m_flSwingLimit; // offset 0x884, size 0x4, align 4
    bool m_bEnableTwistLimit; // offset 0x888, size 0x1, align 1
    char _pad_0889[0x3]; // offset 0x889
    float32 m_flMinTwistAngle; // offset 0x88C, size 0x4, align 4
    float32 m_flMaxTwistAngle; // offset 0x890, size 0x4, align 4
    char _pad_0894[0x4]; // offset 0x894
};
