#pragma once

class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x5A0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x568]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x568, size 0x4, align 4
    char _pad_056C[0x1C]; // offset 0x56C
    bool m_bPressFinished; // offset 0x588, size 0x1, align 1
    char _pad_0589[0x3]; // offset 0x589
    GameTime_t m_flButtonSinkStartTime; // offset 0x58C, size 0x4, align 255
    DarkCarnivalOptionalObjectivePress_t m_Press; // offset 0x590, size 0x10, align 255
};
