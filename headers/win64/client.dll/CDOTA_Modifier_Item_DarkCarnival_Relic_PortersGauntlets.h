#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_PortersGauntlets : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 grab_radius; // offset 0x1B18, size 0x4, align 4
    float32 bonus_throw_range; // offset 0x1B1C, size 0x4, align 4
    float32 hold_duration; // offset 0x1B20, size 0x4, align 4
    float32 damage_per_thrown_enemy; // offset 0x1B24, size 0x4, align 4
};
