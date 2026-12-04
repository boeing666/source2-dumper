#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_Bristleback : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 side_damage_reduction; // offset 0x1B18, size 0x4, align 4
    float32 back_damage_reduction; // offset 0x1B1C, size 0x4, align 4
    float32 side_angle; // offset 0x1B20, size 0x4, align 4
    float32 back_angle; // offset 0x1B24, size 0x4, align 4
    float32 quill_damage_threshold; // offset 0x1B28, size 0x4, align 4
    float32 quill_base_damage; // offset 0x1B2C, size 0x4, align 4
    float32 quill_stack_damage; // offset 0x1B30, size 0x4, align 4
    float32 quill_max_damage; // offset 0x1B34, size 0x4, align 4
    float32 quill_stack_duration; // offset 0x1B38, size 0x4, align 4
    float32 quill_radius; // offset 0x1B3C, size 0x4, align 4
};
