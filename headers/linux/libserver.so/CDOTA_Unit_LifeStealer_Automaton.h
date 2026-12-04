#pragma once

class CDOTA_Unit_LifeStealer_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1EC8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1EC0]; // offset 0x0
    bool m_bActivated; // offset 0x1EC0, size 0x1, align 1
    bool m_bTeethyResolved; // offset 0x1EC1, size 0x1, align 1
    bool m_bIsTeethy; // offset 0x1EC2, size 0x1, align 1
    char _pad_1EC3[0x5]; // offset 0x1EC3
};
