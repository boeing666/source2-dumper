#pragma once

class CDOTA_Modifier_Magnataur_Empower : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 cleave_damage_pct; // offset 0x1B1C, size 0x4, align 4
    float32 cleave_starting_width; // offset 0x1B20, size 0x4, align 4
    float32 cleave_ending_width; // offset 0x1B24, size 0x4, align 4
    float32 cleave_distance; // offset 0x1B28, size 0x4, align 4
    float32 self_multiplier; // offset 0x1B2C, size 0x4, align 4
    float32 secondary_cleave_distance; // offset 0x1B30, size 0x4, align 4
    float32 self_multiplier_bonus_stack_duration; // offset 0x1B34, size 0x4, align 4
    int32 self_multiplier_bonus_max_stacks; // offset 0x1B38, size 0x4, align 4
    int32 self_multiplier_bonus_per_stack; // offset 0x1B3C, size 0x4, align 4
};
