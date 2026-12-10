#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1B20, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1A28]; // offset 0x0
    bool m_bShopMode; // offset 0x1A28, size 0x1, align 1
    char _pad_1A29[0x7]; // offset 0x1A29
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions; // offset 0x1A30, size 0x68, align 8
    bool m_bOptionalObjectiveReward; // offset 0x1A98, size 0x1, align 1
    char _pad_1A99[0x27]; // offset 0x1A99
    CUtlHashtable< PlayerID_t, VectorWS > m_mapInteractionStartPos; // offset 0x1AC0, size 0x20, align 8
    CUtlHashtable< PlayerID_t, CHandle< CBaseEntity > > m_mapPlayerGivenItem; // offset 0x1AE0, size 0x20, align 8
    char _pad_1B00[0x20]; // offset 0x1B00
};
