#pragma once

class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x5A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x538]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x538, size 0x4, align 4
    char _pad_053C[0x4]; // offset 0x53C
    CUtlVector< CHandle< CBaseEntity > > m_vecWaypointEntities; // offset 0x540, size 0x18, align 8
    char _pad_0558[0x18]; // offset 0x558
    bool m_bEscortFinished; // offset 0x570, size 0x1, align 1
    char _pad_0571[0x7]; // offset 0x571
    DarkCarnivalOptionalObjectiveEscort_t m_Escort; // offset 0x578, size 0x28, align 255
};
