#pragma once

class CDOTA_Modifier_Breakable_Container : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< FunhouseBreakableDrop_t > m_vecBreakableItems; // offset 0x1B18, size 0x18, align 8
    bool m_bBonusChicken; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    float32 m_flBonusChickenDuration; // offset 0x1B34, size 0x4, align 4
    int32 m_nBonusChickenGold; // offset 0x1B38, size 0x4, align 4
    int32 m_nTempThinker; // offset 0x1B3C, size 0x4, align 4
};
