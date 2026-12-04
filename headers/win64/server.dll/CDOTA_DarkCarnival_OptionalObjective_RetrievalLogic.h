#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RetrievalLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x5B0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x538]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x538, size 0x4, align 4
    char _pad_053C[0x4]; // offset 0x53C
    CUtlVector< CHandle< CBaseEntity > > m_vecObjects; // offset 0x540, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > m_vecObjectCarriers; // offset 0x558, size 0x18, align 8
    char _pad_0570[0x18]; // offset 0x570
    int32 m_nObjectsDelivered; // offset 0x588, size 0x4, align 4
    int32 m_nObjectsTotal; // offset 0x58C, size 0x4, align 4
    bool m_bRetrievalFinished; // offset 0x590, size 0x1, align 1
    char _pad_0591[0x7]; // offset 0x591
    DarkCarnivalOptionalObjectiveRetrieval_t m_Retrieval; // offset 0x598, size 0x18, align 255
};
