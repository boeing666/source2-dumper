#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_RespawnBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 respawn_box_health_bar_offset; // offset 0x1B18, size 0x4, align 4
    float32 respawn_box_vision; // offset 0x1B1C, size 0x4, align 4
    CHandle< CBaseEntity > m_hPrisoner; // offset 0x1B20, size 0x4, align 4
    float32 m_flHealth; // offset 0x1B24, size 0x4, align 4
    bool m_bArrived; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x7]; // offset 0x1B29
};
