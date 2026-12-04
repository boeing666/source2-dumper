#pragma once

class CDOTA_Modifier_Huskar_Inner_Fire_Knockback : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 knockback_distance; // offset 0x1B18, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B1C, size 0x4, align 4
    float32 min_knockback_distance; // offset 0x1B20, size 0x4, align 4
    float32 min_knockback_duration; // offset 0x1B24, size 0x4, align 4
    float32 effective_distance; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
