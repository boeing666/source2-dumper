#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Decay_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 strength_drain_per_second; // offset 0x1B18, size 0x4, align 4
    float32 min_strength_pct; // offset 0x1B1C, size 0x4, align 4
    float32 strength_recovery_per_second; // offset 0x1B20, size 0x4, align 4
    float32 min_model_scale_pct; // offset 0x1B24, size 0x4, align 4
    float32 m_flInitialDrain; // offset 0x1B28, size 0x4, align 4
    float32 m_flModelScalePct; // offset 0x1B2C, size 0x4, align 4
};
