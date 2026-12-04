#pragma once

class C_DOTA_Unit_Lich_Automaton : public C_DOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1B90, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B80]; // offset 0x0
    bool m_bActivated; // offset 0x1B80, size 0x1, align 1
    char _pad_1B81[0x3]; // offset 0x1B81
    int32 m_nHypothermiaTriggers; // offset 0x1B84, size 0x4, align 4
    int32 m_nHypothermiaCasts; // offset 0x1B88, size 0x4, align 4
    char _pad_1B8C[0x4]; // offset 0x1B8C
};
