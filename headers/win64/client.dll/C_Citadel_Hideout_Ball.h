#pragma once

class C_Citadel_Hideout_Ball : public C_BaseModelEntity /*0x0*/  // sizeof 0xBF0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xBE8]; // offset 0x0
    int32 m_nApexCount; // offset 0xBE8, size 0x4, align 4
    bool m_bJuggleRunActive; // offset 0xBEC, size 0x1, align 1
    char _pad_0BED[0x3]; // offset 0xBED
};
