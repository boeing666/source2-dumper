#pragma once

class CRagdollConstraint : public CPhysConstraint /*0x0*/  // sizeof 0x8A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x87C]; // offset 0x0
    float32 m_xmin; // offset 0x87C, size 0x4, align 4
    float32 m_xmax; // offset 0x880, size 0x4, align 4
    float32 m_ymin; // offset 0x884, size 0x4, align 4
    float32 m_ymax; // offset 0x888, size 0x4, align 4
    float32 m_zmin; // offset 0x88C, size 0x4, align 4
    float32 m_zmax; // offset 0x890, size 0x4, align 4
    float32 m_xfriction; // offset 0x894, size 0x4, align 4
    float32 m_yfriction; // offset 0x898, size 0x4, align 4
    float32 m_zfriction; // offset 0x89C, size 0x4, align 4
};
