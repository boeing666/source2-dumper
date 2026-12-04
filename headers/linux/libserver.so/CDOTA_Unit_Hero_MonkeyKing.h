#pragma once

class CDOTA_Unit_Hero_MonkeyKing : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2450, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2428]; // offset 0x0
    uint32 m_nTreeDisguise; // offset 0x2428, size 0x4, align 4
    uint32 m_nPerchedTree; // offset 0x242C, size 0x4, align 4
    VectorWS m_vLastPos; // offset 0x2430, size 0xC, align 4
    bool m_bIsOnCloud; // offset 0x243C, size 0x1, align 1
    char _pad_243D[0x3]; // offset 0x243D
    float32 m_fTotalDistOnCloud; // offset 0x2440, size 0x4, align 4
    float32 m_fTotalDistoffCloud; // offset 0x2444, size 0x4, align 4
    float32 m_fBackOnCloudThresh; // offset 0x2448, size 0x4, align 4
    char _pad_244C[0x4]; // offset 0x244C
};
