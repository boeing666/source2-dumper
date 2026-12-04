#pragma once

class CDOTA_Modifier_Venomancer_NoxiousPlaguePrimary : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_per_second; // offset 0x1B18, size 0x4, align 4
    float32 flat_damage_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 damage_tick_rate; // offset 0x1B20, size 0x4, align 4
    float32 mres_reduce; // offset 0x1B24, size 0x4, align 4
    float32 movement_slow; // offset 0x1B28, size 0x4, align 4
    float32 damage_factor; // offset 0x1B2C, size 0x4, align 4
};
