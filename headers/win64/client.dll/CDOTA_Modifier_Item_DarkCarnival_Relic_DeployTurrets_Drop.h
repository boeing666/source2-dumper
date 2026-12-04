#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DeployTurrets_Drop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bounds_radius; // offset 0x1B18, size 0x4, align 4
    float32 think_interval; // offset 0x1B1C, size 0x4, align 4
    float32 drop_radius; // offset 0x1B20, size 0x4, align 4
    float32 drop_delay; // offset 0x1B24, size 0x4, align 4
    float32 drop_damage; // offset 0x1B28, size 0x4, align 4
    float32 drop_knockback_distance; // offset 0x1B2C, size 0x4, align 4
    float32 drop_knockback_duration; // offset 0x1B30, size 0x4, align 4
    float32 turret_placement_radius; // offset 0x1B34, size 0x4, align 4
    float32 turret_duration; // offset 0x1B38, size 0x4, align 4
    float32 missile_target_range; // offset 0x1B3C, size 0x4, align 4
    float32 missile_spawn_interval; // offset 0x1B40, size 0x4, align 4
    int32 turret_count; // offset 0x1B44, size 0x4, align 4
};
