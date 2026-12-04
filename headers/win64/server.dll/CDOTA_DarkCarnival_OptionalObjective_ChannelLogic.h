#pragma once

class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x590, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x538]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x538, size 0x4, align 4
    CHandle< CBaseEntity > m_hCage; // offset 0x53C, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecOutposts; // offset 0x540, size 0x18, align 8
    char _pad_0558[0x1C]; // offset 0x558
    bool m_bChannelFinished; // offset 0x574, size 0x1, align 1
    char _pad_0575[0x3]; // offset 0x575
    DarkCarnivalOptionalObjectiveChannel_t m_Channel; // offset 0x578, size 0x18, align 255
};
