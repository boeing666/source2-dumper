#pragma once

struct DarkCarnivalRoundProgress_t  // sizeof 0x38, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    int32 m_nStarsEarned; // offset 0x30, size 0x4, align 4
    int32 m_nMaxStars; // offset 0x34, size 0x4, align 4
};
