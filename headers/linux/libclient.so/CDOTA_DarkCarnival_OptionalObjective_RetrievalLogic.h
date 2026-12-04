#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RetrievalLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x878, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x804]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x804, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_vecObjects; // offset 0x808, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecObjectCarriers; // offset 0x820, size 0x18, align 8
    char _pad_0838[0x18]; // offset 0x838
    int32 m_nObjectsDelivered; // offset 0x850, size 0x4, align 4
    int32 m_nObjectsTotal; // offset 0x854, size 0x4, align 4
    bool m_bRetrievalFinished; // offset 0x858, size 0x1, align 1
    char _pad_0859[0x7]; // offset 0x859
    DarkCarnivalOptionalObjectiveRetrieval_t m_Retrieval; // offset 0x860, size 0x18, align 255
};
