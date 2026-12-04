#pragma once

class CDOTA_Modifier_Bristleback_Warpath : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_per_stack; // offset 0x1B18, size 0x4, align 4
    float32 move_speed_per_stack; // offset 0x1B1C, size 0x4, align 4
    int32 max_stacks; // offset 0x1B20, size 0x4, align 4
    float32 stack_duration; // offset 0x1B24, size 0x4, align 4
    int32 aspd_per_stack; // offset 0x1B28, size 0x4, align 4
    float32 active_bonus_attack_percent; // offset 0x1B2C, size 0x4, align 4
    float32 active_bonus_movement_percent; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
