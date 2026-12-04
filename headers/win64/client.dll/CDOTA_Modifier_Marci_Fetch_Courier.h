#pragma once

class CDOTA_Modifier_Marci_Fetch_Courier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 courier_speed; // offset 0x1B1C, size 0x4, align 4
    float32 follow_distance; // offset 0x1B20, size 0x4, align 4
    float32 collect_distance; // offset 0x1B24, size 0x4, align 4
    float32 max_leash_distance; // offset 0x1B28, size 0x4, align 4
    float32 damage; // offset 0x1B2C, size 0x4, align 4
    float32 damage_radius; // offset 0x1B30, size 0x4, align 4
    float32 hit_interval; // offset 0x1B34, size 0x4, align 4
};
