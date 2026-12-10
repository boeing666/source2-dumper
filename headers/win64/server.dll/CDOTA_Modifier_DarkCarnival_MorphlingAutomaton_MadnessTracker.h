#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MadnessTracker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 display_overhead_numbers; // offset 0x1B18, size 0x4, align 4
    int32 display_health_bar_fx; // offset 0x1B1C, size 0x4, align 4
    float32 max_madness; // offset 0x1B20, size 0x4, align 4
    float32 madness_recovery_delay; // offset 0x1B24, size 0x4, align 4
    float32 madness_recovery_rate; // offset 0x1B28, size 0x4, align 4
    float32 madness_warning_threshold; // offset 0x1B2C, size 0x4, align 4
    char _pad_1B30[0x8]; // offset 0x1B30
};
