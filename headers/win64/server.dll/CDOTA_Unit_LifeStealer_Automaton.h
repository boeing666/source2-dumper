#pragma once

class CDOTA_Unit_LifeStealer_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1BF0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1BE8]; // offset 0x0
    bool m_bActivated; // offset 0x1BE8, size 0x1, align 1
    bool m_bTeethyResolved; // offset 0x1BE9, size 0x1, align 1
    bool m_bIsTeethy; // offset 0x1BEA, size 0x1, align 1
    char _pad_1BEB[0x5]; // offset 0x1BEB
};
