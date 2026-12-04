#pragma once

class CDOTA_Modifier_Ursa_FurySwipes_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_per_stack; // offset 0x1B18, size 0x4, align 4
    float32 bonus_reset_time; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_reset_time_roshan; // offset 0x1B20, size 0x4, align 4
    int32 max_swipe_stack; // offset 0x1B24, size 0x4, align 4
    int32 stun_stack_count; // offset 0x1B28, size 0x4, align 4
    float32 stun_duration; // offset 0x1B2C, size 0x4, align 4
};
