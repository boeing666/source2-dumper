#pragma once

class CDOTA_Modifier_DarkCarnival_DeathProphet_SpiritSiphon : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 attack_damage_pct_per_second; // offset 0x1B18, size 0x4, align 4
    float32 siphon_buffer; // offset 0x1B1C, size 0x4, align 4
    float32 tick_interval; // offset 0x1B20, size 0x4, align 4
    int32 bonus_movespeed_pct; // offset 0x1B24, size 0x4, align 4
};
