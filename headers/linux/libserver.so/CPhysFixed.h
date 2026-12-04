#pragma once

class CPhysFixed : public CPhysConstraint /*0x0*/  // sizeof 0x8A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    float32 m_flLinearFrequency; // offset 0x87C, size 0x4, align 4
    float32 m_flLinearDampingRatio; // offset 0x880, size 0x4, align 4
    float32 m_flAngularFrequency; // offset 0x884, size 0x4, align 4
    float32 m_flAngularDampingRatio; // offset 0x888, size 0x4, align 4
    bool m_bEnableLinearConstraint; // offset 0x88C, size 0x1, align 1
    bool m_bEnableAngularConstraint; // offset 0x88D, size 0x1, align 1
    char _pad_088E[0x2]; // offset 0x88E
    CUtlSymbolLarge m_sBoneName1; // offset 0x890, size 0x8, align 8
    CUtlSymbolLarge m_sBoneName2; // offset 0x898, size 0x8, align 8
};
