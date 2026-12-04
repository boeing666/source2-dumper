#pragma once

class CPortraitData : public CBasePortraitData /*0x0*/  // sizeof 0xE30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0xE00]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_RenderList; // offset 0xE00, size 0x18, align 8
    CHandle< C_BaseEntity > m_hHero; // offset 0xE18, size 0x4, align 4
    char _pad_0E1C[0x14]; // offset 0xE1C
};
