#pragma once

class CDOTA_DarkCarnival_ChannelOutpost : public C_DOTA_BaseNPC_Additive /*0x0*/  // sizeof 0x1B48, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B40]; // offset 0x0
    float32 m_flCaptureProgress; // offset 0x1B40, size 0x4, align 4
    bool m_bCaptured; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
};
