#pragma once

class CDOTA_Modifier_DarkCarnival_MechaDonkey_Explosion : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 explosion_delay; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 small_donkies; // offset 0x1B20, size 0x4, align 4
    int32 large_donkies; // offset 0x1B24, size 0x4, align 4
    float32 knockback_dist; // offset 0x1B28, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B2C, size 0x4, align 4
};
