#pragma once

class CDOTA_Ability_VoidSpirit_ResonantPulse_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    bool m_bGrantedScepterCharges; // offset 0x85C, size 0x1, align 1
    char _pad_085D[0x3]; // offset 0x85D
    float32 buff_duration; // offset 0x860, size 0x4, align 4
    float32 base_absorb_amount; // offset 0x864, size 0x4, align 4
    float32 absorb_per_hero_hit; // offset 0x868, size 0x4, align 4
    char _pad_086C[0x4]; // offset 0x86C
};
