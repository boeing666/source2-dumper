#pragma once

class CDOTA_Modifier_DarkCarnival_ReviveRelocation : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B38]; // offset 0x0
    CHandle< CBaseEntity > m_hThinker; // offset 0x1B38, size 0x4, align 4
    CHandle< CBaseEntity > m_hAirlockThinker; // offset 0x1B3C, size 0x4, align 4
    VectorWS m_vIndicatorLocation; // offset 0x1B40, size 0xC, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
