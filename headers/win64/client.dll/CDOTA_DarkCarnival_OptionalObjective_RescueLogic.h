#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x6C8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x690, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hPrison; // offset 0x694, size 0x4, align 4
    char _pad_0698[0x18]; // offset 0x698
    bool m_bRescueFinished; // offset 0x6B0, size 0x1, align 1
    char _pad_06B1[0x7]; // offset 0x6B1
    DarkCarnivalOptionalObjectiveRescue_t m_Rescue; // offset 0x6B8, size 0x10, align 255
};
