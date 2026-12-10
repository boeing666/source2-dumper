#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC : public C_DOTA_BaseNPC /*0x0*/  // sizeof 0x1BB8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B40]; // offset 0x0
    bool m_bShopMode; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions; // offset 0x1B48, size 0x68, align 8
    bool m_bOptionalObjectiveReward; // offset 0x1BB0, size 0x1, align 1
    char _pad_1BB1[0x7]; // offset 0x1BB1
};
