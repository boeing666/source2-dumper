#pragma once

class CDOTA_DarkCarnival_ChannelOutpost : public CDOTA_BaseNPC_Additive /*0x0*/  // sizeof 0x1D18, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1D0C]; // offset 0x0
    float32 m_flCaptureProgress; // offset 0x1D0C, size 0x4, align 4
    bool m_bCaptured; // offset 0x1D10, size 0x1, align 1
    char _pad_1D11[0x7]; // offset 0x1D11
};
