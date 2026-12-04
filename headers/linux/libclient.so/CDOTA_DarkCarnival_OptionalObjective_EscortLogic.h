#pragma once

class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x868, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x804]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x804, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_vecWaypointEntities; // offset 0x808, size 0x18, align 8
    char _pad_0820[0x18]; // offset 0x820
    bool m_bEscortFinished; // offset 0x838, size 0x1, align 1
    char _pad_0839[0x7]; // offset 0x839
    DarkCarnivalOptionalObjectiveEscort_t m_Escort; // offset 0x840, size 0x28, align 255
};
