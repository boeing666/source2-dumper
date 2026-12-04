#pragma once

class CDOTA_Modifier_Riki_SmokeScreen : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 miss_rate; // offset 0x1B18, size 0x4, align 4
    int32 dodge_chance; // offset 0x1B1C, size 0x4, align 4
    int32 block_targeting; // offset 0x1B20, size 0x4, align 4
    int32 armor_reduction; // offset 0x1B24, size 0x4, align 4
};
