#pragma once

class CDOTA_Ability_Mirana_Starfall_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85B]; // offset 0x0
    bool m_bChannelingStarstorm; // offset 0x85B, size 0x1, align 1
    VectorWS m_vStarstormCenter; // offset 0x85C, size 0xC, align 4
    GameTime_t m_flNextStarstormTime; // offset 0x868, size 0x4, align 255
    float32 m_flStarstormInterval; // offset 0x86C, size 0x4, align 4
};
