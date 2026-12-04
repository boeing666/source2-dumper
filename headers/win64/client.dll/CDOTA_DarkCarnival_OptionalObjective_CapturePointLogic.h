#pragma once

class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x6E0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_vecControlPoints; // offset 0x690, size 0x18, align 8
    char _pad_06A8[0x18]; // offset 0x6A8
    CHandle< C_BaseEntity > m_hVIP; // offset 0x6C0, size 0x4, align 4
    char _pad_06C4[0x4]; // offset 0x6C4
    DarkCarnivalOptionalObjectiveDefend_t m_Defend; // offset 0x6C8, size 0x18, align 255
};
