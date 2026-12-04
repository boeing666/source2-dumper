#pragma once

class CDOTA_Ability_DarkCarnival_NyxAssassin_SummonZealots : public CDOTABaseAbility /*0x0*/  // sizeof 0x598, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecSummons; // offset 0x580, size 0x18, align 8
};
