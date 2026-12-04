#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DarkRiftScythe : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 cleave_damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 cleave_starting_width; // offset 0x1B1C, size 0x4, align 4
    int32 cleave_angle; // offset 0x1B20, size 0x4, align 4
    float32 cleave_distance_base; // offset 0x1B24, size 0x4, align 4
    float32 distance_per_kill; // offset 0x1B28, size 0x4, align 4
    float32 captain_kill_distance_multiplier; // offset 0x1B2C, size 0x4, align 4
    float32 max_distance; // offset 0x1B30, size 0x4, align 4
    float32 stack_duration; // offset 0x1B34, size 0x4, align 4
};
