#pragma once

class CCitadel_Ability_IceBeam : public CCitadelBaseAbility /*0x0*/  // sizeof 0x2CF0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x14A8]; // offset 0x0
    bool m_bIceBeaming; // offset 0x14A8, size 0x1, align 1
    char _pad_14A9[0x84B]; // offset 0x14A9
    GameTime_t m_flNextDamageTick; // offset 0x1CF4, size 0x4, align 255
    CCitadelAbilityBeam_t m_beam; // offset 0x1CF8, size 0xFC8, align 255
    char _pad_2CC0[0x18]; // offset 0x2CC0
    CUtlVector< CHandle< CBaseEntity > > m_vecEntitiesHit; // offset 0x2CD8, size 0x18, align 8
};
