#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_Bristleback : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 m_flBackDamage; // offset 0x1B20, size 0x4, align 4
    float32 side_damage_reduction; // offset 0x1B24, size 0x4, align 4
    float32 back_damage_reduction; // offset 0x1B28, size 0x4, align 4
    float32 side_angle; // offset 0x1B2C, size 0x4, align 4
    float32 back_angle; // offset 0x1B30, size 0x4, align 4
    float32 quill_damage_threshold; // offset 0x1B34, size 0x4, align 4
    float32 quill_base_damage; // offset 0x1B38, size 0x4, align 4
    float32 quill_stack_damage; // offset 0x1B3C, size 0x4, align 4
    float32 quill_max_damage; // offset 0x1B40, size 0x4, align 4
    float32 quill_stack_duration; // offset 0x1B44, size 0x4, align 4
    float32 quill_radius; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
