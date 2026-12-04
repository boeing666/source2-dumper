#pragma once

class CDOTA_Modifier_DragonKnight_DragonBlood : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 health_regen; // offset 0x1B18, size 0x4, align 4
    float32 armor; // offset 0x1B1C, size 0x4, align 4
    float32 regen_and_armor_multiplier_during_dragon_form; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
