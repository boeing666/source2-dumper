#pragma once

class CDOTA_Modifier_Disruptor_ElectromagneticRepulsion_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_threshold; // offset 0x1B18, size 0x4, align 4
    float32 effect_radius; // offset 0x1B1C, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B20, size 0x4, align 4
    float32 damage_reset_interval; // offset 0x1B24, size 0x4, align 4
    float32 m_flAccumulatedDamage; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
