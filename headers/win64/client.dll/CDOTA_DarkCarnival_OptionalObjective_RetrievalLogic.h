#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RetrievalLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x708, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x690, size 0x4, align 4
    char _pad_0694[0x4]; // offset 0x694
    CUtlVector< CHandle< C_BaseEntity > > m_vecObjects; // offset 0x698, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecObjectCarriers; // offset 0x6B0, size 0x18, align 8
    char _pad_06C8[0x18]; // offset 0x6C8
    int32 m_nObjectsDelivered; // offset 0x6E0, size 0x4, align 4
    int32 m_nObjectsTotal; // offset 0x6E4, size 0x4, align 4
    bool m_bRetrievalFinished; // offset 0x6E8, size 0x1, align 1
    char _pad_06E9[0x7]; // offset 0x6E9
    DarkCarnivalOptionalObjectiveRetrieval_t m_Retrieval; // offset 0x6F0, size 0x18, align 255
};
