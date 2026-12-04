#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ProximityMine_Mine : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 think_interval; // offset 0x1B18, size 0x4, align 4
    float32 trigger_radius; // offset 0x1B1C, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B20, size 0x4, align 4
    float32 mine_damage; // offset 0x1B24, size 0x4, align 4
    float32 activation_delay; // offset 0x1B28, size 0x4, align 4
    float32 debuff_duration; // offset 0x1B2C, size 0x4, align 4
};
