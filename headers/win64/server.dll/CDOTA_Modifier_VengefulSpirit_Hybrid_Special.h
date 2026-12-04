#pragma once

class CDOTA_Modifier_VengefulSpirit_Hybrid_Special : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bLeftoverHybrid; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    int32 scepter_illusion_ms_bonus_pct; // offset 0x1B1C, size 0x4, align 4
};
