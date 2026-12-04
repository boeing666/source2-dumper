#pragma once

class CDOTADarkCarnivalMapPieceDoorway  // sizeof 0x14, align 0x4 [trivial_dtor] (client) {MGetKV3ClassDefaults}
{
public:
    int32 m_nX; // offset 0x0, size 0x4, align 4
    int32 m_nY; // offset 0x4, size 0x4, align 4
    int32 m_nWidth; // offset 0x8, size 0x4, align 4
    int32 m_nHeight; // offset 0xC, size 0x4, align 4
    bool m_bAllowEntrance; // offset 0x10, size 0x1, align 1
    bool m_bAllowExit; // offset 0x11, size 0x1, align 1
    char _pad_0012[0x2]; // offset 0x12
};
