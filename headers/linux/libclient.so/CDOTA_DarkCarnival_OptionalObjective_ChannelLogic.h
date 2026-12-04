#pragma once

class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x860, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x804]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x804, size 0x4, align 4
    CHandle< C_BaseEntity > m_hCage; // offset 0x808, size 0x4, align 4
    char _pad_080C[0x4]; // offset 0x80C
    CUtlVector< CHandle< C_BaseEntity > > m_vecOutposts; // offset 0x810, size 0x18, align 8
    char _pad_0828[0x1C]; // offset 0x828
    bool m_bChannelFinished; // offset 0x844, size 0x1, align 1
    char _pad_0845[0x3]; // offset 0x845
    DarkCarnivalOptionalObjectiveChannel_t m_Channel; // offset 0x848, size 0x18, align 255
};
