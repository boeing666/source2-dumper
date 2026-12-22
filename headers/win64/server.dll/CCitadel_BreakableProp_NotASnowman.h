#pragma once

class CCitadel_BreakableProp_NotASnowman : public CCitadel_BreakableProp /*0x0*/  // sizeof 0xE40, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0xE30]; // offset 0x0
    int32 m_nBuilderTeam; // offset 0xE30, size 0x4, align 4
    int32 m_nHeavyMeleeHitsToBreak; // offset 0xE34, size 0x4, align 4
    char _pad_0E38[0x8]; // offset 0xE38
};
