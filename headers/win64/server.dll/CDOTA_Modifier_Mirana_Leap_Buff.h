#pragma once

class CDOTA_Modifier_Mirana_Leap_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 leap_speedbonus; // offset 0x1B18, size 0x4, align 4
    int32 leap_speedbonus_as; // offset 0x1B1C, size 0x4, align 4
    int32 quiver_restore; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
