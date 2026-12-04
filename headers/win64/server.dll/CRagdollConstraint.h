#pragma once

class CRagdollConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x5C8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x5A0]; // offset 0x0
    float32 m_xmin; // offset 0x5A0, size 0x4, align 4
    float32 m_xmax; // offset 0x5A4, size 0x4, align 4
    float32 m_ymin; // offset 0x5A8, size 0x4, align 4
    float32 m_ymax; // offset 0x5AC, size 0x4, align 4
    float32 m_zmin; // offset 0x5B0, size 0x4, align 4
    float32 m_zmax; // offset 0x5B4, size 0x4, align 4
    float32 m_xfriction; // offset 0x5B8, size 0x4, align 4
    float32 m_yfriction; // offset 0x5BC, size 0x4, align 4
    float32 m_zfriction; // offset 0x5C0, size 0x4, align 4
    char _pad_05C4[0x4]; // offset 0x5C4
};
