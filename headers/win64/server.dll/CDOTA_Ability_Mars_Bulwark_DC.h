#pragma once

class CDOTA_Ability_Mars_Bulwark_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x590, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    GameTime_t m_flNextAttack; // offset 0x580, size 0x4, align 255
    GameTime_t m_flLastActive; // offset 0x584, size 0x4, align 255
    int32 m_nNextLegionFormation; // offset 0x588, size 0x4, align 4
    char _pad_058C[0x4]; // offset 0x58C
};
