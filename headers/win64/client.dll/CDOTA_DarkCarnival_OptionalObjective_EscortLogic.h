#pragma once

class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x6F8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x690, size 0x4, align 4
    char _pad_0694[0x4]; // offset 0x694
    CUtlVector< CHandle< C_BaseEntity > > m_vecWaypointEntities; // offset 0x698, size 0x18, align 8
    char _pad_06B0[0x18]; // offset 0x6B0
    bool m_bEscortFinished; // offset 0x6C8, size 0x1, align 1
    char _pad_06C9[0x7]; // offset 0x6C9
    DarkCarnivalOptionalObjectiveEscort_t m_Escort; // offset 0x6D0, size 0x28, align 255
};
