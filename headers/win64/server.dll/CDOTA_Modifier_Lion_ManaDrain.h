#pragma once

class CDOTA_Modifier_Lion_ManaDrain : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 mana_per_second; // offset 0x1B18, size 0x4, align 4
    int32 break_distance; // offset 0x1B1C, size 0x4, align 4
    float32 tick_interval; // offset 0x1B20, size 0x4, align 4
    int32 movespeed; // offset 0x1B24, size 0x4, align 4
    int32 damage_pct; // offset 0x1B28, size 0x4, align 4
    int32 ally_pct; // offset 0x1B2C, size 0x4, align 4
    int32 movespeed_bonus_when_empty_pct; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_fAppliedTime; // offset 0x1B34, size 0x4, align 255
    int32 m_nTotalManaDrained; // offset 0x1B38, size 0x4, align 4
    int32 m_nSelfBuffSerialNumber; // offset 0x1B3C, size 0x4, align 4
    int32 m_nTargetDebuffSerialNumber; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x14]; // offset 0x1B44
};
