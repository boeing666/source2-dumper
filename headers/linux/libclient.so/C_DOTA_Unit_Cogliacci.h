#pragma once

class C_DOTA_Unit_Cogliacci : public C_DOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1D10, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1D08]; // offset 0x0
    bool m_bTransformed; // offset 0x1D08, size 0x1, align 1
    char _pad_1D09[0x3]; // offset 0x1D09
    GameTime_t m_flFrustrationGestureStartTime; // offset 0x1D0C, size 0x4, align 255
};
