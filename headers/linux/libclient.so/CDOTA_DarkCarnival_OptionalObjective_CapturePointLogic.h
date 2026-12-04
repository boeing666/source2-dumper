#pragma once

class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x858, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x808]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_vecControlPoints; // offset 0x808, size 0x18, align 8
    char _pad_0820[0x18]; // offset 0x820
    CHandle< C_BaseEntity > m_hVIP; // offset 0x838, size 0x4, align 4
    char _pad_083C[0x4]; // offset 0x83C
    DarkCarnivalOptionalObjectiveDefend_t m_Defend; // offset 0x840, size 0x18, align 255
};
