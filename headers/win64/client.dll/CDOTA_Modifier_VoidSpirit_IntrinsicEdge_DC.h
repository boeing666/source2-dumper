#pragma once

class CDOTA_Modifier_VoidSpirit_IntrinsicEdge_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 secondary_stat_bonus_pct; // offset 0x1B18, size 0x4, align 4
    int32 damage_stat_bonus_pct; // offset 0x1B1C, size 0x4, align 4
};
