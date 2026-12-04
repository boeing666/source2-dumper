#pragma once

class CDOTA_Modifier_Item_HydrasBreath : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1BB8, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 strength; // offset 0x1B18, size 0x4, align 4
    int32 agility; // offset 0x1B1C, size 0x4, align 4
    int32 damage; // offset 0x1B20, size 0x4, align 4
    int32 proc_chance; // offset 0x1B24, size 0x4, align 4
    int32 proc_dmg_pct; // offset 0x1B28, size 0x4, align 4
    int32 count; // offset 0x1B2C, size 0x4, align 4
    int32 base_count; // offset 0x1B30, size 0x4, align 4
    int32 secondary_target_range_bonus; // offset 0x1B34, size 0x4, align 4
    int32 secondary_target_angle; // offset 0x1B38, size 0x4, align 4
    int32 base_attack_range; // offset 0x1B3C, size 0x4, align 4
    int32 base_proc_dmg; // offset 0x1B40, size 0x4, align 4
    float32 poison_duration; // offset 0x1B44, size 0x4, align 4
    char _pad_1B48[0x70]; // offset 0x1B48
};
