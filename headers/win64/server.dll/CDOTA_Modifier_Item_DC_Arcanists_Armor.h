#pragma once

class CDOTA_Modifier_Item_DC_Arcanists_Armor : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_health; // offset 0x1B18, size 0x4, align 4
    int32 bonus_all_stats; // offset 0x1B1C, size 0x4, align 4
    float32 health_regen; // offset 0x1B20, size 0x4, align 4
    float32 magic_resistance; // offset 0x1B24, size 0x4, align 4
    float32 armor; // offset 0x1B28, size 0x4, align 4
    float32 stack_threshold_damage; // offset 0x1B2C, size 0x4, align 4
    float32 duration; // offset 0x1B30, size 0x4, align 4
    bool damage_must_be_player_owned_or_roshan; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    int32 wraps_max_stacks; // offset 0x1B38, size 0x4, align 4
    float32 wraps_stack_restore_time; // offset 0x1B3C, size 0x4, align 4
    GameTime_t m_flNextStackRestoreTime; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x4]; // offset 0x1B44
};
