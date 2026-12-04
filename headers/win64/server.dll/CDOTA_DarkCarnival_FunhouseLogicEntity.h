#pragma once

class CDOTA_DarkCarnival_FunhouseLogicEntity : public CBaseEntity /*0x0*/  // sizeof 0x518, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x4A8]; // offset 0x0
    int32 m_nRoundNumber; // offset 0x4A8, size 0x4, align 4
    char _pad_04AC[0x4]; // offset 0x4AC
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerStageObjectives_t > m_vecPlayerStageObjectives; // offset 0x4B0, size 0x68, align 8
};
