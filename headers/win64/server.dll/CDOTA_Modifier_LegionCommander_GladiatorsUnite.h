#pragma once

class CDOTA_Modifier_LegionCommander_GladiatorsUnite : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_armor_per_hero; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage_per_hero; // offset 0x1B1C, size 0x4, align 4
    int32 lifesteal_per_hero; // offset 0x1B20, size 0x4, align 4
    int32 scepter_damage_reduction_pct; // offset 0x1B24, size 0x4, align 4
};
