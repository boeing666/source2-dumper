#pragma once

class CDOTA_DarkCarnival_RingmasterBox : public C_DOTA_BaseNPC /*0x0*/  // sizeof 0x1CD8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1CCC]; // offset 0x0
    int32 m_nAnimatedBoxState; // offset 0x1CCC, size 0x4, align 4
    int32 m_nBoxState; // offset 0x1CD0, size 0x4, align 4
    bool m_bDoneShuffling; // offset 0x1CD4, size 0x1, align 1
    char _pad_1CD5[0x3]; // offset 0x1CD5
};
