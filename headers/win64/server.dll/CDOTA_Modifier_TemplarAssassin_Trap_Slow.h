#pragma once

class CDOTA_Modifier_TemplarAssassin_Trap_Slow : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movement_speed_min; // offset 0x1B18, size 0x4, align 4
    int32 movement_speed_max; // offset 0x1B1C, size 0x4, align 4
    int32 extra_damage; // offset 0x1B20, size 0x4, align 4
    float32 trap_max_charge_duration; // offset 0x1B24, size 0x4, align 4
    float32 min_silence_duration; // offset 0x1B28, size 0x4, align 4
    float32 max_silence_duration; // offset 0x1B2C, size 0x4, align 4
    float32 stage; // offset 0x1B30, size 0x4, align 4
    float32 flDamagePerTick; // offset 0x1B34, size 0x4, align 4
    bool bExtraDamage; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x7]; // offset 0x1B39
};
