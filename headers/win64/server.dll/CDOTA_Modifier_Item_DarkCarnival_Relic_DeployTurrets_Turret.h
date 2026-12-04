#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DeployTurrets_Turret : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 missile_target_range; // offset 0x1B18, size 0x4, align 4
    float32 missile_range; // offset 0x1B1C, size 0x4, align 4
    float32 missile_width; // offset 0x1B20, size 0x4, align 4
    float32 missile_speed; // offset 0x1B24, size 0x4, align 4
    float32 missile_spawn_interval; // offset 0x1B28, size 0x4, align 4
    int32 turret_hp; // offset 0x1B2C, size 0x4, align 4
};
