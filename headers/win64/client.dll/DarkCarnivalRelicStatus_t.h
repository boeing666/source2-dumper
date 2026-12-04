#pragma once

struct DarkCarnivalRelicStatus_t  // sizeof 0x38, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    CHandle< C_BaseEntity > m_hRelic; // offset 0x30, size 0x4, align 4
    DarkCarnivalGameModeModifierID_t m_unEldritchModifierID; // offset 0x34, size 0x4, align 255
};
