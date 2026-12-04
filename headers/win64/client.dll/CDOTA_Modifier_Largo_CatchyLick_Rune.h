#pragma once

class CDOTA_Modifier_Largo_CatchyLick_Rune : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pull_duration; // offset 0x1B18, size 0x4, align 4
    float32 pull_distance_ally; // offset 0x1B1C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hRune; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vOriginalPos; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vDestination; // offset 0x1B30, size 0xC, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
