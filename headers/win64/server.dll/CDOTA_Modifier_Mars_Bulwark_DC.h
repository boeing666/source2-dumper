#pragma once

class CDOTA_Modifier_Mars_Bulwark_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 physical_damage_reduction; // offset 0x1B18, size 0x4, align 4
    float32 physical_damage_reduction_side; // offset 0x1B1C, size 0x4, align 4
    float32 forward_angle; // offset 0x1B20, size 0x4, align 4
    float32 side_angle; // offset 0x1B24, size 0x4, align 4
    char _pad_1B28[0x18]; // offset 0x1B28
    float32 m_flRecentDamage; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
