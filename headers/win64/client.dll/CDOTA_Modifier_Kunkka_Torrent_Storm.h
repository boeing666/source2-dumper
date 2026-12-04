#pragma once

class CDOTA_Modifier_Kunkka_Torrent_Storm : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 torrent_min_distance; // offset 0x1B18, size 0x4, align 4
    float32 torrent_max_distance; // offset 0x1B1C, size 0x4, align 4
    int32 m_iExplosionQuadrant; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x14]; // offset 0x1B24
};
