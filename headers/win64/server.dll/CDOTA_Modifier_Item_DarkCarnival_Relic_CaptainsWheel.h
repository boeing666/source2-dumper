#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CaptainsWheel : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 think_interval; // offset 0x1B20, size 0x4, align 4
    float32 torrent_storm_duration; // offset 0x1B24, size 0x4, align 4
    float32 torrent_storm_radius; // offset 0x1B28, size 0x4, align 4
    float32 torrent_storm_interval; // offset 0x1B2C, size 0x4, align 4
    char _pad_1B30[0x18]; // offset 0x1B30
};
