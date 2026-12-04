#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Bulwark : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 physical_damage_reduction; // offset 0x1B18, size 0x4, align 4
    float32 physical_damage_reduction_side; // offset 0x1B1C, size 0x4, align 4
    float32 forward_angle; // offset 0x1B20, size 0x4, align 4
    float32 side_angle; // offset 0x1B24, size 0x4, align 4
};
