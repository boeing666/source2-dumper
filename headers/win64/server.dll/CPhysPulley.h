#pragma once

class CPhysPulley : public CPhysConstraint /*0x0*/  // sizeof 0x5B8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    VectorWS m_position2; // offset 0x5A0, size 0xC, align 4
    float32 m_addLength; // offset 0x5AC, size 0x4, align 4
    float32 m_gearRatio; // offset 0x5B0, size 0x4, align 4
    char _pad_05B4[0x4]; // offset 0x5B4
};
