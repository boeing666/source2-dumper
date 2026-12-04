#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SeaLegs : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 max_step_per_think; // offset 0x1B20, size 0x4, align 4
    float32 think_interval; // offset 0x1B24, size 0x4, align 4
    float32 torrent_distance; // offset 0x1B28, size 0x4, align 4
    int32 torrent_power_pct; // offset 0x1B2C, size 0x4, align 4
    bool m_bTracking; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    VectorWS m_vLastPosition; // offset 0x1B34, size 0xC, align 4
    float32 m_flDistanceMoved; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
