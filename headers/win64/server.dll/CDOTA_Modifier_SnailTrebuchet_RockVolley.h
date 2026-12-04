#pragma once

class CDOTA_Modifier_SnailTrebuchet_RockVolley : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 stagger_delay; // offset 0x1B18, size 0x4, align 4
    int32 rock_count; // offset 0x1B1C, size 0x4, align 4
    float32 cluster_radius; // offset 0x1B20, size 0x4, align 4
    float32 cluster_radius_min; // offset 0x1B24, size 0x4, align 4
    int32 m_nFired; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x24]; // offset 0x1B2C
};
