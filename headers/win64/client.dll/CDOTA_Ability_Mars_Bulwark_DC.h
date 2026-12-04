#pragma once

class CDOTA_Ability_Mars_Bulwark_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6B8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    GameTime_t m_flNextAttack; // offset 0x6A8, size 0x4, align 255
    GameTime_t m_flLastActive; // offset 0x6AC, size 0x4, align 255
    int32 m_nNextLegionFormation; // offset 0x6B0, size 0x4, align 4
    char _pad_06B4[0x4]; // offset 0x6B4
};
