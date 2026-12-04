#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Burning_Burn : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 burn_movement_speed; // offset 0x1B18, size 0x4, align 4
    float32 damage_pct_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B20, size 0x4, align 4
    float32 tick_interval; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_flNextDamageTick; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
