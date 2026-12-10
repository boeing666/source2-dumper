#pragma once

class C_DOTA_Ability_Bex_CosmicHorrors : public C_DOTABaseAbility /*0x0*/  // sizeof 0x858, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_vecHorrorsLarge; // offset 0x828, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecHorrorsSmall; // offset 0x840, size 0x18, align 8
};
