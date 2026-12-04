#pragma once

class CDOTA_Modifier_Kunkka_XMarksTheSpot_Thinker_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartLoc; // offset 0x1B18, size 0xC, align 4
    bool m_bIsReflection; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    CHandle< C_BaseEntity > m_hEntity; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
