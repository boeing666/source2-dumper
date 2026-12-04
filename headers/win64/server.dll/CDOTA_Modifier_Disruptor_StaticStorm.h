#pragma once

class CDOTA_Modifier_Disruptor_StaticStorm : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 miss_rate; // offset 0x1B18, size 0x4, align 4
    int32 movement_speed_reduction; // offset 0x1B1C, size 0x4, align 4
    int32 attack_speed_reduction; // offset 0x1B20, size 0x4, align 4
    bool m_bHasScepter; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
