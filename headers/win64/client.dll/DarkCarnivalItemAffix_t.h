#pragma once

struct DarkCarnivalItemAffix_t  // sizeof 0x40, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    CHandle< C_BaseEntity > m_hItem; // offset 0x30, size 0x4, align 4
    AbilityID_t m_nAffixID; // offset 0x34, size 0x4, align 255
    int32 m_nAffixLevel; // offset 0x38, size 0x4, align 4
    char _pad_003C[0x4]; // offset 0x3C
};
