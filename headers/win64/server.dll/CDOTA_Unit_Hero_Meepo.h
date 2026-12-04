#pragma once

class CDOTA_Unit_Hero_Meepo : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2170, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2148]; // offset 0x0
    bool m_bRecursionGuard; // offset 0x2148, size 0x1, align 1
    char _pad_2149[0x1F]; // offset 0x2149
    int32 m_nWhichMeepo; // offset 0x2168, size 0x4, align 4
    char _pad_216C[0x4]; // offset 0x216C
};
