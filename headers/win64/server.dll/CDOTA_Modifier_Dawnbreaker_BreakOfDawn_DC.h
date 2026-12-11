#pragma once

class CDOTA_Modifier_Dawnbreaker_BreakOfDawn_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 health_pct_per_stack; // offset 0x1B18, size 0x4, align 4
    int32 max_stacks; // offset 0x1B1C, size 0x4, align 4
    float32 decay_delay; // offset 0x1B20, size 0x4, align 4
    float32 decay_interval; // offset 0x1B24, size 0x4, align 4
    bool heal_amp; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    float32 m_flHealthLost; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flNextDecayTime; // offset 0x1B30, size 0x4, align 255
    GameTime_t m_flDoubleMaxStacksEndTime; // offset 0x1B34, size 0x4, align 255
};
