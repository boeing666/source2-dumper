#pragma once

class CDOTA_Modifier_Oracle_Prognosticate : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 current_rune_location; // offset 0x1B18, size 0x4, align 4
    int32 next_rune_location; // offset 0x1B1C, size 0x4, align 4
    int32 current_rune_type; // offset 0x1B20, size 0x4, align 4
    int32 next_rune_type; // offset 0x1B24, size 0x4, align 4
    bool started_spawning; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    float32 next_rune_spawn_time; // offset 0x1B2C, size 0x4, align 4
    bool m_bIsActive; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
