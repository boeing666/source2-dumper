#pragma once

class CDOTA_DarkCarnival_RingmasterBox : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1D20, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1D0C]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1D0C, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hOpener; // offset 0x1D10, size 0x4, align 4
    int32 m_nBoxState; // offset 0x1D14, size 0x4, align 4
    bool m_bDoneShuffling; // offset 0x1D18, size 0x1, align 1
    char _pad_1D19[0x7]; // offset 0x1D19
};
