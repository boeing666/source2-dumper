#pragma once

class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x588, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x538]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecControlPoints; // offset 0x538, size 0x18, align 8
    char _pad_0550[0x18]; // offset 0x550
    CHandle< CBaseEntity > m_hVIP; // offset 0x568, size 0x4, align 4
    char _pad_056C[0x4]; // offset 0x56C
    DarkCarnivalOptionalObjectiveDefend_t m_Defend; // offset 0x570, size 0x18, align 255
};
