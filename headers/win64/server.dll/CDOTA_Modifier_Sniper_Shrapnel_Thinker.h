#pragma once

class CDOTA_Modifier_Sniper_Shrapnel_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    bool m_bExploded; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x17]; // offset 0x1B1D
    bool m_bGrantedGem; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
