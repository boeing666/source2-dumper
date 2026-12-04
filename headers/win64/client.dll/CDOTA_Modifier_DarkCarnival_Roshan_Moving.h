#pragma once

class CDOTA_Modifier_DarkCarnival_Roshan_Moving : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bLateRoared; // offset 0x1B18, size 0x1, align 1
    bool m_bFinalRoared; // offset 0x1B19, size 0x1, align 1
    bool m_bFlyingRoared; // offset 0x1B1A, size 0x1, align 1
    char _pad_1B1B[0x5]; // offset 0x1B1B
};
