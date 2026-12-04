#pragma once

class CDOTA_Modifier_WitchDoctor_Voodoo_Restoration_Heal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 heal; // offset 0x1B18, size 0x4, align 4
    float32 mana_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 heal_interval; // offset 0x1B20, size 0x4, align 4
    int32 does_heal_all_allies; // offset 0x1B24, size 0x4, align 4
    int32 does_damage; // offset 0x1B28, size 0x4, align 4
    int32 self_only_heal_percentage; // offset 0x1B2C, size 0x4, align 4
};
