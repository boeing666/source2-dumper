#pragma once

class CDOTA_Modifier_Hoodwink_HuntersQuiver_Mark : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 stack_crit_chance_pct; // offset 0x1B18, size 0x4, align 4
    int32 critical_damage_pct; // offset 0x1B1C, size 0x4, align 4
    int32 stack_slow_pct; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nFXStackIndex; // offset 0x1B24, size 0x4, align 255
};
