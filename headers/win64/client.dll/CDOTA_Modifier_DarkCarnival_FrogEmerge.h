#pragma once

class CDOTA_Modifier_DarkCarnival_FrogEmerge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 radius; // offset 0x1B18, size 0x4, align 4
    int32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 stun_duration; // offset 0x1B20, size 0x4, align 4
    float32 duration; // offset 0x1B24, size 0x4, align 4
    int32 min_height_above_lowest; // offset 0x1B28, size 0x4, align 4
    int32 min_height_above_highest; // offset 0x1B2C, size 0x4, align 4
    int32 acceleration_z; // offset 0x1B30, size 0x4, align 4
    int32 max_horizontal_acceleration; // offset 0x1B34, size 0x4, align 4
    int32 damage_pct; // offset 0x1B38, size 0x4, align 4
    float32 playback_rate; // offset 0x1B3C, size 0x4, align 4
};
