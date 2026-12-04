#pragma once

class CDOTA_Modifier_Kunkka_Torrent_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bShowEnemies; // offset 0x1B18, size 0x1, align 1
    bool m_bTorrentStorm; // offset 0x1B19, size 0x1, align 1
    bool m_bTorrentStarted; // offset 0x1B1A, size 0x1, align 1
    char _pad_1B1B[0x1]; // offset 0x1B1B
    GameTime_t m_fTorrentStartTime; // offset 0x1B1C, size 0x4, align 255
    float32 flDamagePerTick; // offset 0x1B20, size 0x4, align 4
    float32 flFirstDamage; // offset 0x1B24, size 0x4, align 4
    float32 damage_tick_interval; // offset 0x1B28, size 0x4, align 4
    float32 percent_instant; // offset 0x1B2C, size 0x4, align 4
};
