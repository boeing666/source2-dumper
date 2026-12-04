#pragma once

class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x868, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x80C]; // offset 0x0
    CHandle< CBaseEntity > m_hVIP; // offset 0x80C, size 0x4, align 4
    CHandle< CBaseEntity > m_hCage; // offset 0x810, size 0x4, align 4
    char _pad_0814[0x4]; // offset 0x814
    CUtlVector< CHandle< CBaseEntity > > m_vecOutposts; // offset 0x818, size 0x18, align 8
    char _pad_0830[0x1C]; // offset 0x830
    bool m_bChannelFinished; // offset 0x84C, size 0x1, align 1
    char _pad_084D[0x3]; // offset 0x84D
    DarkCarnivalOptionalObjectiveChannel_t m_Channel; // offset 0x850, size 0x18, align 255
};
