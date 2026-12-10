#pragma once

class CDOTA_Modifier_SpiritBreaker_BullRush_Intrinsic : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 hero_duration; // offset 0x1B18, size 0x4, align 4
    float32 creep_duration; // offset 0x1B1C, size 0x4, align 4
    int32 hero_movespeed_percent; // offset 0x1B20, size 0x4, align 4
    float32 creep_movespeed_percent; // offset 0x1B24, size 0x4, align 4
};
