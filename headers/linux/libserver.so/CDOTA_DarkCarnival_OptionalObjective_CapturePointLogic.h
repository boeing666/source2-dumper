#pragma once

class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x860, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x810]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecControlPoints; // offset 0x810, size 0x18, align 8
    char _pad_0828[0x18]; // offset 0x828
    CHandle< CBaseEntity > m_hVIP; // offset 0x840, size 0x4, align 4
    char _pad_0844[0x4]; // offset 0x844
    DarkCarnivalOptionalObjectiveDefend_t m_Defend; // offset 0x848, size 0x18, align 255
};
