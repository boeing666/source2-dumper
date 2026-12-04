#pragma once

class CDOTA_DarkCarnival_RingmasterBox : public C_DOTA_BaseNPC /*0x0*/  // sizeof 0x1B50, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B40]; // offset 0x0
    int32 m_nAnimatedBoxState; // offset 0x1B40, size 0x4, align 4
    int32 m_nBoxState; // offset 0x1B44, size 0x4, align 4
    bool m_bDoneShuffling; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x7]; // offset 0x1B49
};
