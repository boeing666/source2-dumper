#pragma once

struct DarkCarnivalOptionalObjectiveChannel_t  // sizeof 0x18, align 0xFF [vtable trivial_dtor] (client)
{
    char _pad_0000[0x8]; // offset 0x0
    float32 m_flFirstOutpostProgress; // offset 0x8, size 0x4, align 4
    float32 m_flSecondOutpostProgress; // offset 0xC, size 0x4, align 4
    uint32 m_unFirstOutpostChannelerMask; // offset 0x10, size 0x4, align 4
    uint32 m_unSecondOutpostChannelerMask; // offset 0x14, size 0x4, align 4
};
