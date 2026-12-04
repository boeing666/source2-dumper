#pragma once

class C_DOTA_Unit_Morphling_Automaton : public C_DOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1B88, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B80]; // offset 0x0
    CHandle< C_DOTA_BaseNPC_Hero > m_hReplicatingOtherHeroModel; // offset 0x1B80, size 0x4, align 4
    char _pad_1B84[0x4]; // offset 0x1B84
};
