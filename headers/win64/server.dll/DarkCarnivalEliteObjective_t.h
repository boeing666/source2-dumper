#pragma once

struct DarkCarnivalEliteObjective_t  // sizeof 0x40, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    int32 m_nNameIndex; // offset 0x30, size 0x4, align 4
    int32 m_nSurnameIndex; // offset 0x34, size 0x4, align 4
    bool m_bDefeated; // offset 0x38, size 0x1, align 1
    char _pad_0039[0x3]; // offset 0x39
    CHandle< CBaseEntity > m_hElite; // offset 0x3C, size 0x4, align 4
};
