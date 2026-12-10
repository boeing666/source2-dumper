#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FluxRepulsor : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 push_damage_multiplier; // offset 0x1B18, size 0x4, align 4
    int32 bonus_knockback_radius; // offset 0x1B1C, size 0x4, align 4
};
