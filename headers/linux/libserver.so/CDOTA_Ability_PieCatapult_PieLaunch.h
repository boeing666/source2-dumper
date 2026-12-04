#pragma once

class CDOTA_Ability_PieCatapult_PieLaunch : public CDOTABaseAbility /*0x0*/  // sizeof 0x898, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x878]; // offset 0x0
    CHandle< CBaseEntity > m_hThinker; // offset 0x878, size 0x4, align 4
    float32 m_flAbilityDamage; // offset 0x87C, size 0x4, align 4
    char _pad_0880[0x18]; // offset 0x880
};
