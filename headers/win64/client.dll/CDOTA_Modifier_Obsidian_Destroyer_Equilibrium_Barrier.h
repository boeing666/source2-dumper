#pragma once

class CDOTA_Modifier_Obsidian_Destroyer_Equilibrium_Barrier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 barrier_amt; // offset 0x1B18, size 0x4, align 4
    int32 m_nDamageAbsorbed; // offset 0x1B1C, size 0x4, align 4
    bool undispellable; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    int32 all_damage; // offset 0x1B24, size 0x4, align 4
};
