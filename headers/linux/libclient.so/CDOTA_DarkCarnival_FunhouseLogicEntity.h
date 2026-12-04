#pragma once

class CDOTA_DarkCarnival_FunhouseLogicEntity : public C_BaseEntity /*0x0*/  // sizeof 0x7E8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x77C]; // offset 0x0
    int32 m_nRoundNumber; // offset 0x77C, size 0x4, align 4
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerStageObjectives_t > m_vecPlayerStageObjectives; // offset 0x780, size 0x68, align 8
};
