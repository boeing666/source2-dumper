#pragma once

class CDOTA_Modifier_MonkeyKing_BouncePerch : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTree; // offset 0x1B18, size 0x4, align 4
    bool m_bGroundToTree; // offset 0x1B1C, size 0x1, align 1
    bool m_bTreeToGround; // offset 0x1B1D, size 0x1, align 1
    bool m_bTreeToTree; // offset 0x1B1E, size 0x1, align 1
    char _pad_1B1F[0x1]; // offset 0x1B1F
    float32 perched_day_vision; // offset 0x1B20, size 0x4, align 4
    float32 perched_night_vision; // offset 0x1B24, size 0x4, align 4
    bool m_bAbilityIsStolen; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x7]; // offset 0x1B29
};
