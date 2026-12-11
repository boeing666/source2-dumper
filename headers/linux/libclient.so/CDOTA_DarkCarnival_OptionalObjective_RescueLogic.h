#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x840, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x804]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x804, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hPrison; // offset 0x808, size 0x4, align 4
    char _pad_080C[0x1C]; // offset 0x80C
    bool m_bRescueFinished; // offset 0x828, size 0x1, align 1
    char _pad_0829[0x7]; // offset 0x829
    DarkCarnivalOptionalObjectiveRescue_t m_Rescue; // offset 0x830, size 0x10, align 255
};
