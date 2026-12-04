#pragma once

class CDOTA_Modifier_Snapfire_SpitCreep_ArcingUnit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 min_range; // offset 0x1B18, size 0x4, align 4
    float32 min_lob_travel_time; // offset 0x1B1C, size 0x4, align 4
    float32 max_lob_travel_time; // offset 0x1B20, size 0x4, align 4
    float32 impact_radius; // offset 0x1B24, size 0x4, align 4
    float32 projectile_vision; // offset 0x1B28, size 0x4, align 4
    float32 stun_duration; // offset 0x1B2C, size 0x4, align 4
    float32 min_height_above_lowest; // offset 0x1B30, size 0x4, align 4
    float32 min_height_above_highest; // offset 0x1B34, size 0x4, align 4
    float32 min_acceleration; // offset 0x1B38, size 0x4, align 4
    float32 max_acceleration; // offset 0x1B3C, size 0x4, align 4
};
