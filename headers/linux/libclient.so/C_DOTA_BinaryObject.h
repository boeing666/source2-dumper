#pragma once

class C_DOTA_BinaryObject : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xDA8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xDA0]; // offset 0x0
    bool m_bActive; // offset 0xDA0, size 0x1, align 1
    char _pad_0DA1[0x3]; // offset 0xDA1
    int32 m_nBinaryID; // offset 0xDA4, size 0x4, align 4
};
