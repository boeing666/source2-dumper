#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1B20, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1A28]; // offset 0x0
    bool m_bShopMode; // offset 0x1A28, size 0x1, align 1
    char _pad_1A29[0x7]; // offset 0x1A29
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions; // offset 0x1A30, size 0x68, align 8
    CUtlHashtable< PlayerID_t, ParticleIndex_t > m_mapPendingPlayerArrowFXIndex; // offset 0x1A98, size 0x20, align 8
    CUtlHashtable< PlayerID_t, VectorWS > m_mapInteractionStartPos; // offset 0x1AB8, size 0x20, align 8
    CUtlHashtable< PlayerID_t, CHandle< CBaseEntity > > m_mapPlayerGivenItem; // offset 0x1AD8, size 0x20, align 8
    char _pad_1AF8[0x20]; // offset 0x1AF8
    bool m_bOptionalObjectiveReward; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x7]; // offset 0x1B19
};
