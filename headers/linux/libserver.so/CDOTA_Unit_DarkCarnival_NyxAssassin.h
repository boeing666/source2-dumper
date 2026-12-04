#pragma once

class CDOTA_Unit_DarkCarnival_NyxAssassin : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1EC8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1EC0]; // offset 0x0
    bool m_bHasAggroed; // offset 0x1EC0, size 0x1, align 1
    char _pad_1EC1[0x3]; // offset 0x1EC1
    int32 m_nLastHealth; // offset 0x1EC4, size 0x4, align 4
};
