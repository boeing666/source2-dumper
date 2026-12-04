#pragma once

class CDOTA_Modifier_Kunkka_Torrent : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 torrent_damage; // offset 0x1B18, size 0x4, align 4
    float32 damage_tick_interval; // offset 0x1B1C, size 0x4, align 4
    float32 percent_instant; // offset 0x1B20, size 0x4, align 4
    float32 flDamagePerTick; // offset 0x1B24, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B28, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B2C, size 0x4, align 4
    bool m_bTorrentStorm; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
