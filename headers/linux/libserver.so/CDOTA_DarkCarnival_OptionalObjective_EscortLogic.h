#pragma once

class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x80C]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x80C, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecWaypointEntities; // offset 0x810, size 0x18, align 8
    char _pad_0828[0x18]; // offset 0x828
    bool m_bEscortFinished; // offset 0x840, size 0x1, align 1
    char _pad_0841[0x7]; // offset 0x841
    DarkCarnivalOptionalObjectiveEscort_t m_Escort; // offset 0x848, size 0x28, align 255
};
