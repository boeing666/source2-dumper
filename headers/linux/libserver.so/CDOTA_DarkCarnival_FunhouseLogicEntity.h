#pragma once

class CDOTA_DarkCarnival_FunhouseLogicEntity : public CBaseEntity /*0x0*/  // sizeof 0x7F0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x784]; // offset 0x0
    int32 m_nRoundNumber; // offset 0x784, size 0x4, align 4
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerStageObjectives_t > m_vecPlayerStageObjectives; // offset 0x788, size 0x68, align 8
};
