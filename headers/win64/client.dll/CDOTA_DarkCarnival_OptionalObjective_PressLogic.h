#pragma once

class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x6C8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x690, size 0x4, align 4
    char _pad_0694[0x1C]; // offset 0x694
    bool m_bPressFinished; // offset 0x6B0, size 0x1, align 1
    char _pad_06B1[0x3]; // offset 0x6B1
    GameTime_t m_flButtonSinkStartTime; // offset 0x6B4, size 0x4, align 255
    DarkCarnivalOptionalObjectivePress_t m_Press; // offset 0x6B8, size 0x10, align 255
};
