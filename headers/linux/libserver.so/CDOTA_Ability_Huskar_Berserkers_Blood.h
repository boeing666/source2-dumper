#pragma once

class CDOTA_Ability_Huskar_Berserkers_Blood : public CDOTABaseAbility /*0x0*/  // sizeof 0x868, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    bool activatable; // offset 0x85C, size 0x1, align 1
    char _pad_085D[0x3]; // offset 0x85D
    int32 m_nHealthCost; // offset 0x860, size 0x4, align 4
    int32 m_nDebuffCount; // offset 0x864, size 0x4, align 4
};
