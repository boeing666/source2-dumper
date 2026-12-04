#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_WeakManTonic : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 model_scale_reduction_pct; // offset 0x1B18, size 0x4, align 4
    int32 max_health_reduction_pct; // offset 0x1B1C, size 0x4, align 4
    int32 damage_reduction_pct; // offset 0x1B20, size 0x4, align 4
    float32 model_scale_animate_time; // offset 0x1B24, size 0x4, align 4
    CHandle< C_BaseEntity > m_hTonicVessel; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
