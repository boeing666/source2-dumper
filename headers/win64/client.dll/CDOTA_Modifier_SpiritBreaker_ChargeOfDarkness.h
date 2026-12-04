#pragma once

class CDOTA_Modifier_SpiritBreaker_ChargeOfDarkness : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 min_movespeed_bonus_pct; // offset 0x1B1C, size 0x4, align 4
    float32 out_of_world_time; // offset 0x1B20, size 0x4, align 4
    float32 linger_time_min; // offset 0x1B24, size 0x4, align 4
    float32 linger_time_max; // offset 0x1B28, size 0x4, align 4
    float32 charge_for_max_linger; // offset 0x1B2C, size 0x4, align 4
    float32 windup_time; // offset 0x1B30, size 0x4, align 4
    float32 m_flCurrentMovespeedBonus; // offset 0x1B34, size 0x4, align 4
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B38, size 0x4, align 4
    bool m_bGestureStarted; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
