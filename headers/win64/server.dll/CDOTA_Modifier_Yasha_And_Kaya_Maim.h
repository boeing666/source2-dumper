#pragma once

class CDOTA_Modifier_Yasha_And_Kaya_Maim : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 maim_slow_movement; // offset 0x1B18, size 0x4, align 4
    int32 maim_slow_attack; // offset 0x1B1C, size 0x4, align 4
    int32 maim_slow_movement_range; // offset 0x1B20, size 0x4, align 4
    int32 maim_slow_attack_range; // offset 0x1B24, size 0x4, align 4
};
