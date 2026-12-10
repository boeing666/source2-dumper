#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC : public C_DOTA_BaseNPC /*0x0*/  // sizeof 0x1D40, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1CCC]; // offset 0x0
    bool m_bShopMode; // offset 0x1CCC, size 0x1, align 1
    char _pad_1CCD[0x3]; // offset 0x1CCD
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions; // offset 0x1CD0, size 0x68, align 8
    bool m_bOptionalObjectiveReward; // offset 0x1D38, size 0x1, align 1
    char _pad_1D39[0x7]; // offset 0x1D39
};
