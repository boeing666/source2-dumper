#pragma once

class CDOTA_Item_DarkCarnival_Relic_MoonGlaive : public C_DOTA_Item /*0x0*/  // sizeof 0x8F8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x8DC]; // offset 0x0
    int32 m_iAttackIndex; // offset 0x8DC, size 0x4, align 4
    CUtlVector< sRelicGlaiveInfo > m_GlaiveInfo; // offset 0x8E0, size 0x18, align 8
};
