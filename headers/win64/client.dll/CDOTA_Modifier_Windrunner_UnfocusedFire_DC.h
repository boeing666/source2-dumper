#pragma once

class CDOTA_Modifier_Windrunner_UnfocusedFire_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 nQuadrant; // offset 0x1B18, size 0x4, align 4
    int32 focusfire_damage_reduction; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_range; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x2C]; // offset 0x1B24
};
