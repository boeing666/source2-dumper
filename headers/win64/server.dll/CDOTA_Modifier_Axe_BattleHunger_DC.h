#pragma once

class CDOTA_Modifier_Axe_BattleHunger_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 heal_per_second; // offset 0x1B18, size 0x4, align 4
    float32 lifesteal_percent; // offset 0x1B1C, size 0x4, align 4
};
