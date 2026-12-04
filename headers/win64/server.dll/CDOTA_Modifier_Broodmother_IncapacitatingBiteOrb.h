#pragma once

class CDOTA_Modifier_Broodmother_IncapacitatingBiteOrb : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 miss_chance; // offset 0x1B18, size 0x4, align 4
    int32 bonus_movespeed; // offset 0x1B1C, size 0x4, align 4
    int32 attack_damage; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
