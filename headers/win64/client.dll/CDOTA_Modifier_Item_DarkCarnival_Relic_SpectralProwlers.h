#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SpectralProwlers : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_movement_speed_pct; // offset 0x1B18, size 0x4, align 4
    float32 path_radius; // offset 0x1B1C, size 0x4, align 4
    float32 path_duration; // offset 0x1B20, size 0x4, align 4
    float32 ally_buff_linger; // offset 0x1B24, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B28, size 0x4, align 4
    float32 damage_agility_pct; // offset 0x1B2C, size 0x4, align 4
};
