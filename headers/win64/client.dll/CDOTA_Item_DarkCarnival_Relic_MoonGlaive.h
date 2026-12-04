#pragma once

class CDOTA_Item_DarkCarnival_Relic_MoonGlaive : public C_DOTA_Item /*0x0*/  // sizeof 0x780, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x760]; // offset 0x0
    int32 m_iAttackIndex; // offset 0x760, size 0x4, align 4
    char _pad_0764[0x4]; // offset 0x764
    CUtlVector< sRelicGlaiveInfo > m_GlaiveInfo; // offset 0x768, size 0x18, align 8
};
