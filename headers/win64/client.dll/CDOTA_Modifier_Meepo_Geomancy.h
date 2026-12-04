#pragma once

class CDOTA_Modifier_Meepo_Geomancy : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 tree_regen; // offset 0x1B18, size 0x4, align 4
    float32 tree_radius; // offset 0x1B1C, size 0x4, align 4
    float32 dirt_move_speed; // offset 0x1B20, size 0x4, align 4
    float32 water_move_slow; // offset 0x1B24, size 0x4, align 4
    float32 water_slow_duration; // offset 0x1B28, size 0x4, align 4
    float32 m_flTreeRegen; // offset 0x1B2C, size 0x4, align 4
    float32 m_flDirtMoveSpeed; // offset 0x1B30, size 0x4, align 4
    float32 m_flWaterMoveSlow; // offset 0x1B34, size 0x4, align 4
    CHandle< C_BaseEntity > m_hPrimeDivided; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
