#pragma once

class CDOTA_Ability_Mars_Bulwark_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x838, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    GameTime_t m_flNextAttack; // offset 0x828, size 0x4, align 255
    GameTime_t m_flLastActive; // offset 0x82C, size 0x4, align 255
    int32 m_nNextLegionFormation; // offset 0x830, size 0x4, align 4
    char _pad_0834[0x4]; // offset 0x834
};
