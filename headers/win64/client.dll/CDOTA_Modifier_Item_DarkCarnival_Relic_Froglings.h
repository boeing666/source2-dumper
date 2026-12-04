#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_Froglings : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 frogling_duration; // offset 0x1B18, size 0x4, align 4
    float32 song_interval; // offset 0x1B1C, size 0x4, align 4
    float32 song_radius; // offset 0x1B20, size 0x4, align 4
    float32 burst_damage; // offset 0x1B24, size 0x4, align 4
    float32 battle_burst_duration; // offset 0x1B28, size 0x4, align 4
    float32 movement_burst_duration; // offset 0x1B2C, size 0x4, align 4
    float32 slow_resistance_burst_duration; // offset 0x1B30, size 0x4, align 4
    float32 heal_burst; // offset 0x1B34, size 0x4, align 4
};
