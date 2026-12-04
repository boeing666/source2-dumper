#pragma once

class CDOTA_Modifier_Snapfire_GobbleUp_BellyHasUnit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hGobbledUnit; // offset 0x1B18, size 0x4, align 4
    PlayerID_t m_nOriginalControllingUnit; // offset 0x1B1C, size 0x4, align 255
    bool m_bUnitWasLaunched; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 max_time_in_belly; // offset 0x1B24, size 0x4, align 4
};
