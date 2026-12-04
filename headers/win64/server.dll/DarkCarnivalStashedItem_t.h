#pragma once

struct DarkCarnivalStashedItem_t  // sizeof 0x38, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    CHandle< CBaseEntity > m_hOwner; // offset 0x30, size 0x4, align 4
    CHandle< CBaseEntity > m_hItem; // offset 0x34, size 0x4, align 4
};
