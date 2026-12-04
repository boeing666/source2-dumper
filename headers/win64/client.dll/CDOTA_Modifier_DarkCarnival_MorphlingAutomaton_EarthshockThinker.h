#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_EarthshockThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 shock_radius; // offset 0x1B18, size 0x4, align 4
    float32 shock_delay; // offset 0x1B1C, size 0x4, align 4
    float32 leap_duration; // offset 0x1B20, size 0x4, align 4
    int32 swipe_count; // offset 0x1B24, size 0x4, align 4
    float32 swipe_interval; // offset 0x1B28, size 0x4, align 4
    float32 swipe_impact_delay; // offset 0x1B2C, size 0x4, align 4
    bool m_bLeapStarted; // offset 0x1B30, size 0x1, align 1
    bool m_bShockLanded; // offset 0x1B31, size 0x1, align 1
    bool m_bSwipeInProgress; // offset 0x1B32, size 0x1, align 1
    char _pad_1B33[0x1]; // offset 0x1B33
    int32 m_nSwipes; // offset 0x1B34, size 0x4, align 4
};
