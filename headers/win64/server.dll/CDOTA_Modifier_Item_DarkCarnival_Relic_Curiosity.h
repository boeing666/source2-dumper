#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_Curiosity : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 pickup_sound_volume; // offset 0x1B20, size 0x4, align 4
    int32 curiosity_per_captain_kill; // offset 0x1B24, size 0x4, align 4
    int32 curiosity_per_cast; // offset 0x1B28, size 0x4, align 4
    float32 curiosity_radius; // offset 0x1B2C, size 0x4, align 4
    float32 curiosity_duration; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
