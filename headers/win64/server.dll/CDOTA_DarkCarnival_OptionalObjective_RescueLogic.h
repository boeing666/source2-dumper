#pragma once

class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x570, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x538]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x538, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hPrison; // offset 0x53C, size 0x4, align 4
    char _pad_0540[0x18]; // offset 0x540
    bool m_bRescueFinished; // offset 0x558, size 0x1, align 1
    char _pad_0559[0x7]; // offset 0x559
    DarkCarnivalOptionalObjectiveRescue_t m_Rescue; // offset 0x560, size 0x10, align 255
};
