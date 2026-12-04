#pragma once

class CDOTA_Modifier_Item_TranquilBoots : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 broken_movement_speed; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_armor; // offset 0x1B20, size 0x4, align 4
    int32 bonus_health_regen; // offset 0x1B24, size 0x4, align 4
    int32 broken_health_regen; // offset 0x1B28, size 0x4, align 4
    int32 break_threshold; // offset 0x1B2C, size 0x4, align 4
    int32 break_time; // offset 0x1B30, size 0x4, align 4
    int32 break_count; // offset 0x1B34, size 0x4, align 4
    float32 m_flResetTime; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
