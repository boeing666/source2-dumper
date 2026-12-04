#pragma once

class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x878, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x840]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x840, size 0x4, align 4
    char _pad_0844[0x1C]; // offset 0x844
    bool m_bPressFinished; // offset 0x860, size 0x1, align 1
    char _pad_0861[0x3]; // offset 0x861
    GameTime_t m_flButtonSinkStartTime; // offset 0x864, size 0x4, align 255
    DarkCarnivalOptionalObjectivePress_t m_Press; // offset 0x868, size 0x10, align 255
};
