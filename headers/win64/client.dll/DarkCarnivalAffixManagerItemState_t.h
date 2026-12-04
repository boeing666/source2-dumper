#pragma once

struct DarkCarnivalAffixManagerItemState_t  // sizeof 0xB8, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    CHandle< C_BaseEntity > m_hItem; // offset 0x30, size 0x4, align 4
    char _pad_0034[0x4]; // offset 0x34
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalItemSocketState_t > m_vecSocketState; // offset 0x38, size 0x68, align 8
    char _pad_00A0[0x18]; // offset 0xA0
};
