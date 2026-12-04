#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BombasticOrdnance : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 think_interval; // offset 0x1B20, size 0x4, align 4
    float32 trigger_radius; // offset 0x1B24, size 0x4, align 4
    int32 aoe_pct; // offset 0x1B28, size 0x4, align 4
    float32 launch_distance; // offset 0x1B2C, size 0x4, align 4
    float32 launch_duration; // offset 0x1B30, size 0x4, align 4
    float32 launch_height; // offset 0x1B34, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B38, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B3C, size 0x4, align 4
    float32 knockback_height; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
