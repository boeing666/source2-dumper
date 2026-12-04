#pragma once

class CDOTA_DarkCarnival_ChannelOutpost : public C_DOTA_BaseNPC_Additive /*0x0*/  // sizeof 0x1CD8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1CCC]; // offset 0x0
    float32 m_flCaptureProgress; // offset 0x1CCC, size 0x4, align 4
    bool m_bCaptured; // offset 0x1CD0, size 0x1, align 1
    char _pad_1CD1[0x7]; // offset 0x1CD1
};
