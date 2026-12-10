#pragma once

class CDOTA_Modifier_Mars_ArenaOfBlood_Kill_Buff_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 arena_kill_buff_damage_pct; // offset 0x1B18, size 0x4, align 4
    int32 arena_kill_buff_heal_pct; // offset 0x1B1C, size 0x4, align 4
    int32 allied_reduction_pct; // offset 0x1B20, size 0x4, align 4
    float32 arena_kill_buff_duration; // offset 0x1B24, size 0x4, align 4
    CUtlVector< GameTime_t > m_vecExpirationTimes; // offset 0x1B28, size 0x18, align 8
};
