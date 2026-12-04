#pragma once

class CDOTA_Modifier_Centaur_Cart : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hUnit; // offset 0x1B18, size 0x4, align 4
    bool m_bWasMoving; // offset 0x1B1C, size 0x1, align 1
    bool m_bSpawnDone; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    Vector m_vecOldForward; // offset 0x1B20, size 0xC, align 4
    int32 break_distance; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vecPreviousLocation; // offset 0x1B30, size 0xC, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
