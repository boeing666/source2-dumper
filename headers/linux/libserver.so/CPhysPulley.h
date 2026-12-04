#pragma once

class CPhysPulley : public CPhysConstraint /*0x0*/  // sizeof 0x890, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    VectorWS m_position2; // offset 0x87C, size 0xC, align 4
    float32 m_addLength; // offset 0x888, size 0x4, align 4
    float32 m_gearRatio; // offset 0x88C, size 0x4, align 4
};
