#pragma once

class C_DOTA_Ability_PieCatapult_PieLaunch : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6E0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6C0]; // offset 0x0
    CHandle< C_BaseEntity > m_hThinker; // offset 0x6C0, size 0x4, align 4
    float32 m_flAbilityDamage; // offset 0x6C4, size 0x4, align 4
    char _pad_06C8[0x18]; // offset 0x6C8
};
