#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1E00, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1D0C]; // offset 0x0
    bool m_bShopMode; // offset 0x1D0C, size 0x1, align 1
    char _pad_1D0D[0x3]; // offset 0x1D0D
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions; // offset 0x1D10, size 0x68, align 8
    bool m_bOptionalObjectiveReward; // offset 0x1D78, size 0x1, align 1
    char _pad_1D79[0x27]; // offset 0x1D79
    CUtlHashtable< PlayerID_t, VectorWS > m_mapInteractionStartPos; // offset 0x1DA0, size 0x20, align 8
    CUtlHashtable< PlayerID_t, CHandle< CBaseEntity > > m_mapPlayerGivenItem; // offset 0x1DC0, size 0x20, align 8
    char _pad_1DE0[0x20]; // offset 0x1DE0
};
