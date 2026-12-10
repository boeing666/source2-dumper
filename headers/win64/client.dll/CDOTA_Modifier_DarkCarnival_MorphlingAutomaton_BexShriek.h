#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_BexShriek : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 projectile_count; // offset 0x1B18, size 0x4, align 4
    float32 projectile_width_start; // offset 0x1B1C, size 0x4, align 4
    float32 projectile_width_end; // offset 0x1B20, size 0x4, align 4
    float32 turn_rate; // offset 0x1B24, size 0x4, align 4
    float32 shuffle_parameter_blend_per_second; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0xC]; // offset 0x1B2C
};
