#pragma once

class CDOTA_Modifier_DarkCarnival_Slark_SaltwaterShiv_Effect : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 health_rest_steal; // offset 0x1B18, size 0x4, align 4
    int32 base_health_rest_steal; // offset 0x1B1C, size 0x4, align 4
    int32 ms_steal; // offset 0x1B20, size 0x4, align 4
    float32 regen_steal; // offset 0x1B24, size 0x4, align 4
    float32 creep_penalty; // offset 0x1B28, size 0x4, align 4
    bool m_bIsCreep; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
};
