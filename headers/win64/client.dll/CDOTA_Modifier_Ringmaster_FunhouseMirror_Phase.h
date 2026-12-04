#pragma once

class CDOTA_Modifier_Ringmaster_FunhouseMirror_Phase : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 illusion_duration; // offset 0x1B18, size 0x4, align 4
    int32 images_do_damage_percent_ranged; // offset 0x1B1C, size 0x4, align 4
    int32 images_do_damage_percent_melee; // offset 0x1B20, size 0x4, align 4
    int32 images_take_damage_percent; // offset 0x1B24, size 0x4, align 4
    int32 images_count; // offset 0x1B28, size 0x4, align 4
    float32 illusion_effectiveness; // offset 0x1B2C, size 0x4, align 4
};
