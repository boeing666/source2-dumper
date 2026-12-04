#pragma once

class CGenericConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x698, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    bool m_bPlaceAnchorsAtConstraintTransform; // offset 0x5A0, size 0x1, align 1
    char _pad_05A1[0x3]; // offset 0x5A1
    JointMotion_t m_nLinearMotionX; // offset 0x5A4, size 0x4, align 4
    JointMotion_t m_nLinearMotionY; // offset 0x5A8, size 0x4, align 4
    JointMotion_t m_nLinearMotionZ; // offset 0x5AC, size 0x4, align 4
    float32 m_flLinearFrequencyX; // offset 0x5B0, size 0x4, align 4
    float32 m_flLinearFrequencyY; // offset 0x5B4, size 0x4, align 4
    float32 m_flLinearFrequencyZ; // offset 0x5B8, size 0x4, align 4
    float32 m_flLinearDampingRatioX; // offset 0x5BC, size 0x4, align 4
    float32 m_flLinearDampingRatioY; // offset 0x5C0, size 0x4, align 4
    float32 m_flLinearDampingRatioZ; // offset 0x5C4, size 0x4, align 4
    float32 m_flMaxLinearImpulseX; // offset 0x5C8, size 0x4, align 4
    float32 m_flMaxLinearImpulseY; // offset 0x5CC, size 0x4, align 4
    float32 m_flMaxLinearImpulseZ; // offset 0x5D0, size 0x4, align 4
    float32 m_flBreakAfterTimeX; // offset 0x5D4, size 0x4, align 4
    float32 m_flBreakAfterTimeY; // offset 0x5D8, size 0x4, align 4
    float32 m_flBreakAfterTimeZ; // offset 0x5DC, size 0x4, align 4
    GameTime_t m_flBreakAfterTimeStartTimeX; // offset 0x5E0, size 0x4, align 255
    GameTime_t m_flBreakAfterTimeStartTimeY; // offset 0x5E4, size 0x4, align 255
    GameTime_t m_flBreakAfterTimeStartTimeZ; // offset 0x5E8, size 0x4, align 255
    float32 m_flBreakAfterTimeThresholdX; // offset 0x5EC, size 0x4, align 4
    float32 m_flBreakAfterTimeThresholdY; // offset 0x5F0, size 0x4, align 4
    float32 m_flBreakAfterTimeThresholdZ; // offset 0x5F4, size 0x4, align 4
    float32 m_flNotifyForceX; // offset 0x5F8, size 0x4, align 4
    float32 m_flNotifyForceY; // offset 0x5FC, size 0x4, align 4
    float32 m_flNotifyForceZ; // offset 0x600, size 0x4, align 4
    float32 m_flNotifyForceMinTimeX; // offset 0x604, size 0x4, align 4
    float32 m_flNotifyForceMinTimeY; // offset 0x608, size 0x4, align 4
    float32 m_flNotifyForceMinTimeZ; // offset 0x60C, size 0x4, align 4
    GameTime_t m_flNotifyForceLastTimeX; // offset 0x610, size 0x4, align 255
    GameTime_t m_flNotifyForceLastTimeY; // offset 0x614, size 0x4, align 255
    GameTime_t m_flNotifyForceLastTimeZ; // offset 0x618, size 0x4, align 255
    bool m_bAxisNotifiedX; // offset 0x61C, size 0x1, align 1
    bool m_bAxisNotifiedY; // offset 0x61D, size 0x1, align 1
    bool m_bAxisNotifiedZ; // offset 0x61E, size 0x1, align 1
    char _pad_061F[0x1]; // offset 0x61F
    JointMotion_t m_nAngularMotionX; // offset 0x620, size 0x4, align 4
    JointMotion_t m_nAngularMotionY; // offset 0x624, size 0x4, align 4
    JointMotion_t m_nAngularMotionZ; // offset 0x628, size 0x4, align 4
    float32 m_flAngularFrequencyX; // offset 0x62C, size 0x4, align 4
    float32 m_flAngularFrequencyY; // offset 0x630, size 0x4, align 4
    float32 m_flAngularFrequencyZ; // offset 0x634, size 0x4, align 4
    float32 m_flAngularDampingRatioX; // offset 0x638, size 0x4, align 4
    float32 m_flAngularDampingRatioY; // offset 0x63C, size 0x4, align 4
    float32 m_flAngularDampingRatioZ; // offset 0x640, size 0x4, align 4
    float32 m_flMaxAngularImpulseX; // offset 0x644, size 0x4, align 4
    float32 m_flMaxAngularImpulseY; // offset 0x648, size 0x4, align 4
    float32 m_flMaxAngularImpulseZ; // offset 0x64C, size 0x4, align 4
    CEntityIOOutput m_NotifyForceReachedX; // offset 0x650, size 0x18, align 255
    CEntityIOOutput m_NotifyForceReachedY; // offset 0x668, size 0x18, align 255
    CEntityIOOutput m_NotifyForceReachedZ; // offset 0x680, size 0x18, align 255
};
