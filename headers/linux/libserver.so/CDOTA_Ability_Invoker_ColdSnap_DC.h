#pragma once

class CDOTA_Ability_Invoker_ColdSnap_DC : public CDOTA_Ability_Invoker_ColdSnap /*0x0*/  // sizeof 0x878, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x868]; // offset 0x0
    int32 m_nCastQuasLevel; // offset 0x868, size 0x4, align 4
    float32 m_flCastSpellAmp; // offset 0x86C, size 0x4, align 4
    float32 m_flCastSpellLifesteal; // offset 0x870, size 0x4, align 4
    char _pad_0874[0x4]; // offset 0x874
};
