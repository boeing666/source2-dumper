#pragma once

class CDOTA_Modifier_Ringmaster_Impalement_Bleed : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bleed_health_pct; // offset 0x1B18, size 0x4, align 4
    float32 tick_interval; // offset 0x1B1C, size 0x4, align 4
    float32 wheel_damage_multiplier; // offset 0x1B20, size 0x4, align 4
    float32 slow_percent; // offset 0x1B24, size 0x4, align 4
    float32 bleed_creep_dps; // offset 0x1B28, size 0x4, align 4
    float32 slow_duration; // offset 0x1B2C, size 0x4, align 4
};
