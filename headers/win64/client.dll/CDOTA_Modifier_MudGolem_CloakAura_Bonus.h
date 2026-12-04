#pragma once

class CDOTA_Modifier_MudGolem_CloakAura_Bonus : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_magical_armor; // offset 0x1B18, size 0x4, align 4
    int32 bonus_magical_armor_creeps; // offset 0x1B1C, size 0x4, align 4
};
