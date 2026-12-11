#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x848, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x80C]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x80C, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hPrison; // offset 0x810, size 0x4, align 4
    char _pad_0814[0x1C]; // offset 0x814
    bool m_bRescueFinished; // offset 0x830, size 0x1, align 1
    char _pad_0831[0x7]; // offset 0x831
    DarkCarnivalOptionalObjectiveRescue_t m_Rescue; // offset 0x838, size 0x10, align 255
};
