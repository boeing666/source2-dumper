#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Freezing_Frostbite : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_pct_per_second; // offset 0x1B18, size 0x4, align 4
    float32 tick_interval; // offset 0x1B1C, size 0x4, align 4
};
