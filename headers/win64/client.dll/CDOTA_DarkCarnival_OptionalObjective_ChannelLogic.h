#pragma once

class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic /*0x0*/  // sizeof 0x6E8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x690]; // offset 0x0
    CHandle< C_BaseEntity > m_hVIP; // offset 0x690, size 0x4, align 4
    CHandle< C_BaseEntity > m_hCage; // offset 0x694, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_vecOutposts; // offset 0x698, size 0x18, align 8
    char _pad_06B0[0x1C]; // offset 0x6B0
    bool m_bChannelFinished; // offset 0x6CC, size 0x1, align 1
    char _pad_06CD[0x3]; // offset 0x6CD
    DarkCarnivalOptionalObjectiveChannel_t m_Channel; // offset 0x6D0, size 0x18, align 255
};
