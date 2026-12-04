#pragma once

class CDOTA_Modifier_DarkCarnival_MonkeyKing_BoundlessStrike_Leap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 acceleration_z; // offset 0x1B18, size 0x4, align 4
    int32 min_height_above_lowest; // offset 0x1B1C, size 0x4, align 4
    int32 min_height_above_highest; // offset 0x1B20, size 0x4, align 4
    int32 max_horiz_acceleration; // offset 0x1B24, size 0x4, align 4
};
