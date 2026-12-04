#pragma once

class CDOTA_Modifier_Slark_SaltwaterShiv_Effect : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 health_rest_steal; // offset 0x1B18, size 0x4, align 4
    int32 base_health_rest_steal; // offset 0x1B1C, size 0x4, align 4
    int32 ms_steal; // offset 0x1B20, size 0x4, align 4
    float32 regen_steal; // offset 0x1B24, size 0x4, align 4
};
