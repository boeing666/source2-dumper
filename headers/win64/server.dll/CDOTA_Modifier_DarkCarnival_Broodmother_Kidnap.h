#pragma once

class CDOTA_Modifier_DarkCarnival_Broodmother_Kidnap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 drag_distance; // offset 0x1B18, size 0x4, align 4
    float32 break_distance; // offset 0x1B1C, size 0x4, align 4
    float32 tick_rate; // offset 0x1B20, size 0x4, align 4
    float32 attack_damage_pct_per_second; // offset 0x1B24, size 0x4, align 4
    VectorWS m_vPreviousCasterPosition; // offset 0x1B28, size 0xC, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
