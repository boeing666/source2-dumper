#pragma once

class CDOTA_Ability_Mars_Bulwark_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x868, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    GameTime_t m_flNextAttack; // offset 0x85C, size 0x4, align 255
    GameTime_t m_flLastActive; // offset 0x860, size 0x4, align 255
    int32 m_nNextLegionFormation; // offset 0x864, size 0x4, align 4
};
