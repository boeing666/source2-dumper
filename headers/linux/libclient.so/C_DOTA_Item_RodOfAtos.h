#pragma once

class C_DOTA_Item_RodOfAtos : public C_DOTA_Item /*0x0*/  // sizeof 0x8F8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x8E0]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_hTravelDamagedUnits; // offset 0x8E0, size 0x18, align 8
};
