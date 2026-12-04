#pragma once

class CDOTA_Modifier_DarkCarnival_Slark_DarkPact_Pulses : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 radius; // offset 0x1B18, size 0x4, align 4
    float32 total_damage; // offset 0x1B1C, size 0x4, align 4
    int32 total_pulses; // offset 0x1B20, size 0x4, align 4
    int32 heal_pct; // offset 0x1B24, size 0x4, align 4
    float32 pulse_interval; // offset 0x1B28, size 0x4, align 4
    bool bIsBaseAbility; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
};
