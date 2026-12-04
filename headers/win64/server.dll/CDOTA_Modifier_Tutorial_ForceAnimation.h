#pragma once

class CDOTA_Modifier_Tutorial_ForceAnimation : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nActivity; // offset 0x1B18, size 0x4, align 4
    bool m_bLoop; // offset 0x1B1C, size 0x1, align 1
    bool m_bFacePlayer; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
};
