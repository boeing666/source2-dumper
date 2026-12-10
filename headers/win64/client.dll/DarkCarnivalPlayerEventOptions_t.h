#pragma once

struct DarkCarnivalPlayerEventOptions_t  // sizeof 0xA0, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    bool m_bInteracted; // offset 0x30, size 0x1, align 1
    bool m_bShowPointer; // offset 0x31, size 0x1, align 1
    char _pad_0032[0x6]; // offset 0x32
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalEventOption_t > m_vecEventOptions; // offset 0x38, size 0x68, align 8
};
