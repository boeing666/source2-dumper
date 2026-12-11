#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DimensionalBlade_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bCleaving; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 cleave_distance; // offset 0x1B1C, size 0x4, align 4
    float32 cleave_starting_width; // offset 0x1B20, size 0x4, align 4
    float32 cleave_ending_width; // offset 0x1B24, size 0x4, align 4
    int32 cleave_attacks; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
