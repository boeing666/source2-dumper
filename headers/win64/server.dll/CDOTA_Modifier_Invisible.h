#pragma once

class CDOTA_Modifier_Invisible : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bSubtle; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    GameTime_t m_flFadeTime; // offset 0x1B1C, size 0x4, align 255
    float32 m_flFadeTimeValue; // offset 0x1B20, size 0x4, align 4
    bool m_bApplySmoke; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
