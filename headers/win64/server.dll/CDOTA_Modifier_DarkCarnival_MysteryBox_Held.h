#pragma once

class CDOTA_Modifier_DarkCarnival_MysteryBox_Held : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vWalkTarget; // offset 0x1B18, size 0xC, align 4
    bool m_bWalking; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    float32 m_flWalkTime; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
