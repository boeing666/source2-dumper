#pragma once

class CDOTA_Item_DarkCarnival_Relic_MoonGlaive : public CDOTA_Item /*0x0*/  // sizeof 0x970, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x938]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecMarkedUnits; // offset 0x938, size 0x18, align 8
    int32 m_iAttackIndex; // offset 0x950, size 0x4, align 4
    char _pad_0954[0x4]; // offset 0x954
    CUtlVector< sRelicGlaiveInfo > m_GlaiveInfo; // offset 0x958, size 0x18, align 8
};
