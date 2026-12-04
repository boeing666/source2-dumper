#pragma once

class CDOTA_Modifier_NightStalker_HunterInTheNight : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement_speed_pct_night; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack_speed_night; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_status_resist_night; // offset 0x1B20, size 0x4, align 4
    int32 reset_cooldowns; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
