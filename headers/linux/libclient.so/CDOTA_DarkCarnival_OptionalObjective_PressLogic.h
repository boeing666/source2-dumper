#pragma once

class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x838, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x804]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x804, size 0x4, align 4
    char _pad_0808[0x18]; // offset 0x808
    bool m_bPressFinished; // offset 0x820, size 0x1, align 1
    char _pad_0821[0x3]; // offset 0x821
    GameTime_t m_flButtonSinkStartTime; // offset 0x824, size 0x4, align 255
    DarkCarnivalOptionalObjectivePress_t m_Press; // offset 0x828, size 0x10, align 255
};
