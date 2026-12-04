#pragma once

class CDOTA_DarkCarnival_FunhouseLogicEntity : public C_BaseEntity /*0x0*/  // sizeof 0x670, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x600]; // offset 0x0
    int32 m_nRoundNumber; // offset 0x600, size 0x4, align 4
    char _pad_0604[0x4]; // offset 0x604
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerStageObjectives_t > m_vecPlayerStageObjectives; // offset 0x608, size 0x68, align 8
};
