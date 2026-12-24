#pragma once

class CCitadel_Modifier_Unstick : public CCitadel_Modifier_Stunned /*0x0*/  // sizeof 0x168, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x158]; // offset 0x0
    VectorWS m_vStartPos; // offset 0x158, size 0xC, align 4
    bool m_bSuccess; // offset 0x164, size 0x1, align 1
    char _pad_0165[0x3]; // offset 0x165
};
