#pragma once

class CGenericConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x970, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x879]; // offset 0x0
    bool m_bPlaceAnchorsAtConstraintTransform; // offset 0x879, size 0x1, align 1
    char _pad_087A[0x2]; // offset 0x87A
    JointMotion_t m_nLinearMotionX; // offset 0x87C, size 0x4, align 4
    JointMotion_t m_nLinearMotionY; // offset 0x880, size 0x4, align 4
    JointMotion_t m_nLinearMotionZ; // offset 0x884, size 0x4, align 4
    float32 m_flLinearFrequencyX; // offset 0x888, size 0x4, align 4
    float32 m_flLinearFrequencyY; // offset 0x88C, size 0x4, align 4
    float32 m_flLinearFrequencyZ; // offset 0x890, size 0x4, align 4
    float32 m_flLinearDampingRatioX; // offset 0x894, size 0x4, align 4
    float32 m_flLinearDampingRatioY; // offset 0x898, size 0x4, align 4
    float32 m_flLinearDampingRatioZ; // offset 0x89C, size 0x4, align 4
    float32 m_flMaxLinearImpulseX; // offset 0x8A0, size 0x4, align 4
    float32 m_flMaxLinearImpulseY; // offset 0x8A4, size 0x4, align 4
    float32 m_flMaxLinearImpulseZ; // offset 0x8A8, size 0x4, align 4
    float32 m_flBreakAfterTimeX; // offset 0x8AC, size 0x4, align 4
    float32 m_flBreakAfterTimeY; // offset 0x8B0, size 0x4, align 4
    float32 m_flBreakAfterTimeZ; // offset 0x8B4, size 0x4, align 4
    GameTime_t m_flBreakAfterTimeStartTimeX; // offset 0x8B8, size 0x4, align 255
    GameTime_t m_flBreakAfterTimeStartTimeY; // offset 0x8BC, size 0x4, align 255
    GameTime_t m_flBreakAfterTimeStartTimeZ; // offset 0x8C0, size 0x4, align 255
    float32 m_flBreakAfterTimeThresholdX; // offset 0x8C4, size 0x4, align 4
    float32 m_flBreakAfterTimeThresholdY; // offset 0x8C8, size 0x4, align 4
    float32 m_flBreakAfterTimeThresholdZ; // offset 0x8CC, size 0x4, align 4
    float32 m_flNotifyForceX; // offset 0x8D0, size 0x4, align 4
    float32 m_flNotifyForceY; // offset 0x8D4, size 0x4, align 4
    float32 m_flNotifyForceZ; // offset 0x8D8, size 0x4, align 4
    float32 m_flNotifyForceMinTimeX; // offset 0x8DC, size 0x4, align 4
    float32 m_flNotifyForceMinTimeY; // offset 0x8E0, size 0x4, align 4
    float32 m_flNotifyForceMinTimeZ; // offset 0x8E4, size 0x4, align 4
    GameTime_t m_flNotifyForceLastTimeX; // offset 0x8E8, size 0x4, align 255
    GameTime_t m_flNotifyForceLastTimeY; // offset 0x8EC, size 0x4, align 255
    GameTime_t m_flNotifyForceLastTimeZ; // offset 0x8F0, size 0x4, align 255
    bool m_bAxisNotifiedX; // offset 0x8F4, size 0x1, align 1
    bool m_bAxisNotifiedY; // offset 0x8F5, size 0x1, align 1
    bool m_bAxisNotifiedZ; // offset 0x8F6, size 0x1, align 1
    char _pad_08F7[0x1]; // offset 0x8F7
    JointMotion_t m_nAngularMotionX; // offset 0x8F8, size 0x4, align 4
    JointMotion_t m_nAngularMotionY; // offset 0x8FC, size 0x4, align 4
    JointMotion_t m_nAngularMotionZ; // offset 0x900, size 0x4, align 4
    float32 m_flAngularFrequencyX; // offset 0x904, size 0x4, align 4
    float32 m_flAngularFrequencyY; // offset 0x908, size 0x4, align 4
    float32 m_flAngularFrequencyZ; // offset 0x90C, size 0x4, align 4
    float32 m_flAngularDampingRatioX; // offset 0x910, size 0x4, align 4
    float32 m_flAngularDampingRatioY; // offset 0x914, size 0x4, align 4
    float32 m_flAngularDampingRatioZ; // offset 0x918, size 0x4, align 4
    float32 m_flMaxAngularImpulseX; // offset 0x91C, size 0x4, align 4
    float32 m_flMaxAngularImpulseY; // offset 0x920, size 0x4, align 4
    float32 m_flMaxAngularImpulseZ; // offset 0x924, size 0x4, align 4
    CEntityIOOutput m_NotifyForceReachedX; // offset 0x928, size 0x18, align 255
    CEntityIOOutput m_NotifyForceReachedY; // offset 0x940, size 0x18, align 255
    CEntityIOOutput m_NotifyForceReachedZ; // offset 0x958, size 0x18, align 255
};
