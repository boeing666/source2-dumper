#pragma once

class CDOTA_Ability_DoomBringer_Devour : public CDOTABaseAbility /*0x0*/  // sizeof 0x880, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    bool m_bIsAltCastState; // offset 0x85C, size 0x1, align 1
    char _pad_085D[0x3]; // offset 0x85D
    int32 ability_bonus_level; // offset 0x860, size 0x4, align 4
    char _pad_0864[0x4]; // offset 0x864
    CUtlVector< CHandle< CDOTABaseAbility > > m_vecAbilityDraftStolenAbilities; // offset 0x868, size 0x18, align 8
};
