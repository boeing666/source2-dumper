#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RetrievalLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x880, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x80C]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x80C, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecObjects; // offset 0x810, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > m_vecObjectCarriers; // offset 0x828, size 0x18, align 8
    char _pad_0840[0x18]; // offset 0x840
    int32 m_nObjectsDelivered; // offset 0x858, size 0x4, align 4
    int32 m_nObjectsTotal; // offset 0x85C, size 0x4, align 4
    bool m_bRetrievalFinished; // offset 0x860, size 0x1, align 1
    char _pad_0861[0x7]; // offset 0x861
    DarkCarnivalOptionalObjectiveRetrieval_t m_Retrieval; // offset 0x868, size 0x18, align 255
};
